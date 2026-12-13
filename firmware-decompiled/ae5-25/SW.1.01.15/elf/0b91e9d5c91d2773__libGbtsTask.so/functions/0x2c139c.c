// 功能：功能未能确认；可见对 pthread_create、__android_log_print 的调用。
// 名称：goc_init_msg
// 地址：0x2c139c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void goc_init_msg(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = pthread_create((pthread_t *)&DAT_00486540,(pthread_attr_t *)0x0,
                         (__start_routine *)&DAT_002c1281,(void *)0x0);
  if (iVar2 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        uVar3 = 4;
        pcVar4 = "queue thread create succeed\n";
LAB_000dff8c:
        __android_log_print(uVar3,&DAT_002fd634,pcVar4);
        return;
      }
      goto LAB_002c1424;
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        uVar3 = 6;
        pcVar4 = "queue thread create failed\n";
        goto LAB_000dff8c;
      }
      goto LAB_002c1424;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_002c1424:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
