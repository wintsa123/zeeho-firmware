// 功能：功能未能确认；可见对 CsrBtScDbRead、__android_log_print 的调用。
// 名称：get_remote_device_property_fromfile
// 地址：0xeb11c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void get_remote_device_property_fromfile(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [26];
  char acStack_b6 [162];
  int local_14;

  local_14 = __stack_chk_guard;
  local_d8 = param_1;
  uStack_d4 = param_2;
  iVar1 = CsrBtScDbRead(&local_d8,auStack_d0);
  if (iVar1 == 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"read record from file error\n");
      uVar2 = 0xff;
      goto LAB_000eb148;
    }
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"read record from file succeed,name=%s\n",acStack_b6);
    }
    if (param_3 != (char *)0x0) {
      snprintf(param_3,0x32,"%s",acStack_b6);
      uVar2 = 1;
      goto LAB_000eb148;
    }
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"get remote device property fromfile error:pname==NULL\n")
      ;
    }
  }
  uVar2 = 0xff;
LAB_000eb148:
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
