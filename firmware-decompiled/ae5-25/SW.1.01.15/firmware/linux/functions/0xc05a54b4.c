// 功能：检查 sg 文件访问权限：比较当前进程 PID 与打开文件时的进程/用户命名空间，防止通过已打开文件访问其他进程，不匹配时打印日志返回错误。
// 名称：sg_check_file_access
// 地址：0xc05a54b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sg_check_file_access(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 auStack_90 [128];

  puVar3 = auStack_90 + 0x80;
  iVar1 = *(int *)(((uint)puVar3 & 0xffffe000) + 0xc);
  if (*(int *)(param_1 + 0x4c) != *(int *)(iVar1 + 0x304)) {
    if (DAT_c0800d25 == '\0') {
      DAT_c0800d25 = 1;
      uVar2 = __task_pid_nr_ns(iVar1,4);
      printk(&DAT_c076d674,param_2,uVar2,*(int *)(((uint)puVar3 & 0xffffe000) + 0xc) + 0x30c);
      return 0xffffffff;
    }
    return 0xffffffff;
  }
  if (*(int *)(((uint)puVar3 & 0xffffe000) + 8) != 0) {
    return 0;
  }
  if (DAT_c0800d26 == '\0') {
    DAT_c0800d26 = 1;
    uVar2 = __task_pid_nr_ns(iVar1,4);
    printk(&DAT_c076d6dc,param_2,uVar2,*(int *)(((uint)puVar3 & 0xffffe000) + 0xc) + 0x30c);
    return 0xfffffff3;
  }
  return 0xfffffff3;
}
