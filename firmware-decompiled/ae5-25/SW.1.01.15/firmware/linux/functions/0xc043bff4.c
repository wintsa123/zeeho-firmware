// 功能：冻结用户进程与内核线程：禁用 usermodehelper，循环调用 try_to_freeze_tasks 冻结任务直至完成或超时；失败时 thaw_processes 回滚并打印 kernel/power/process.c 告警。
// 名称：freeze_processes
// 地址：0xc043bff4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int freeze_processes(void)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 auStack_88 [128];

  puVar5 = auStack_88 + 0x80;
  iVar4 = __usermodehelper_disable(1);
  cVar3 = DAT_c083fdbd;
  if (iVar4 == 0) {
    iVar4 = *(int *)(((uint)puVar5 & 0xffffe000) + 0xc);
    *(uint *)(iVar4 + 0xc) = *(uint *)(iVar4 + 0xc) | 0x80000000;
    iVar4 = _DAT_c083fdc0;
    if (cVar3 == '\0') {
      HintPreloadData(0xc083fdc0);
      do {
        ExclusiveAccess(0xc083fdc0);
        bVar2 = (bool)hasExclusiveAccess(0xc083fdc0);
        iVar4 = _DAT_c083fdc0 + 1;
      } while (!bVar2);
    }
    _DAT_c083fdc0 = iVar4;
    printk(&DAT_c074edc8);
    DAT_c083fdbd = '\x01';
    iVar4 = try_to_freeze_tasks();
    if (iVar4 == 0) {
      __usermodehelper_set_disable_depth(2);
      printk(&DAT_c074edf0);
      printk(&DAT_c07495f4);
      if (*(int *)(((uint)puVar5 & 0xffffe000) + 4) != 0) {
LAB_c043c086:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc043c086);
        (*pcVar1)();
      }
      __msecs_to_jiffies(DAT_c0800874);
      iVar4 = oom_killer_disable();
      if (iVar4 != 0) {
        return 0;
      }
      iVar4 = -0x10;
    }
    else {
      printk(&DAT_c07495f4);
      if (*(int *)(((uint)puVar5 & 0xffffe000) + 4) != 0) goto LAB_c043c086;
    }
    thaw_processes();
  }
  return iVar4;
}
