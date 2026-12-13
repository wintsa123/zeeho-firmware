// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// 名称：FUN_00107480
// 地址：0x107480
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00107480(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char acStack_3c [16];
  undefined2 local_2c;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = socket(2,1,0);
  if (iVar1 < 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      piVar4 = __errno_location();
      __android_log_print(6,&DAT_002fd634,"Error create socket :%d\n",*piVar4);
    }
  }
  else {
    strcpy(acStack_3c,tun_name);
    iVar2 = ioctl(iVar1,0x8913,acStack_3c);
    if (iVar2 < 0) {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        piVar4 = __errno_location();
        __android_log_print(6,&DAT_002fd634,"Error down %s :%d\n",tun_name,*piVar4);
        uVar3 = 0xffffffff;
        goto LAB_001074e0;
      }
    }
    else {
      local_2c = 0;
      iVar1 = ioctl(iVar1,0x8914,acStack_3c);
      if (-1 < iVar1) {
        iVar1 = ap_is_log_enable();
        if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
          uVar3 = 0;
        }
        else {
          __android_log_print(4,&DAT_002fd634,"ifdown %s succeed",tun_name);
          uVar3 = 0;
        }
        goto LAB_001074e0;
      }
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        piVar4 = __errno_location();
        __android_log_print(6,&DAT_002fd634,"Error down %s :%d\n",tun_name,*piVar4);
        uVar3 = 0xffffffff;
        goto LAB_001074e0;
      }
    }
  }
  uVar3 = 0xffffffff;
LAB_001074e0:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
