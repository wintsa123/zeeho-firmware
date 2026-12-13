// 功能：功能未能确认；可见对 pthread_create、__android_log_print 的调用。
// 名称：sbc_init_msg
// 地址：0x2c1b70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_init_msg(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;

  iVar1 = __stack_chk_guard;
  DAT_00486560 = 0;
  DAT_00486598 = 0;
  iVar2 = pthread_create((pthread_t *)&DAT_004865b8,(pthread_attr_t *)0x0,
                         (__start_routine *)&DAT_002c1761,(void *)0x0);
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
      goto LAB_002c1c00;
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
      goto LAB_002c1c00;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_002c1c00:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
