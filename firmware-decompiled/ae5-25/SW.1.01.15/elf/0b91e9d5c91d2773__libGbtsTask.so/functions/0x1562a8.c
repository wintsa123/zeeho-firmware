// 功能：功能未能确认；可见对 CsrBtObexUtilAddApplicationParametersHeaderField、ObexUtilGetRequestEx 的调用。
// 名称：CsrBtMapcGetMasInstanceInformationReqHandler
// 地址：0x1562a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcGetMasInstanceInformationReqHandler(int param_1)

{
  undefined4 uVar1;
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined1 local_20;
  int local_1c;

  local_28[0] = *(undefined1 *)(param_1 + 0x20);
  local_1c = __stack_chk_guard;
  local_24 = 0x150d;
  local_20 = 0;
  local_2c = 0;
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_2c,0,0xf,1,local_28);
  ObexUtilGetRequestEx
            (*(undefined4 *)(param_1 + 0x28),&local_24,"x-bt/MASInstanceInformation",0,0,uVar1,
             &local_2c,0,0,0xff,&DAT_00154895,0);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
