// 功能：功能未能确认；可见对 __android_log_print、pthread_create 的调用。
// 名称：goc_socket_start
// 地址：0x2b9e44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void goc_socket_start(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;

  iVar1 = __stack_chk_guard;
  DAT_00485d6c = 1;
  iVar2 = FUN_002b9628("goc_serial");
  if (iVar2 == -1) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"create serial_socket error\n");
    }
  }
  else {
    DAT_004784c0 = iVar2;
    iVar2 = pthread_create((pthread_t *)&DAT_004784c8,(pthread_attr_t *)0x0,
                           (__start_routine *)&LAB_002b94d4_1,&DAT_004784c0);
    if (iVar2 == 0) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
        uVar3 = 0;
      }
      else {
        __android_log_print(4,&DAT_002fd634,"api serial socket created suc");
        uVar3 = 0;
      }
      goto LAB_002b9e8a;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      __android_log_print(6,&DAT_002fd634,"create serial_socket thread error:%s\n",pcVar5);
    }
  }
  goc_socket_stop();
  uVar3 = 0xffffffff;
LAB_002b9e8a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
