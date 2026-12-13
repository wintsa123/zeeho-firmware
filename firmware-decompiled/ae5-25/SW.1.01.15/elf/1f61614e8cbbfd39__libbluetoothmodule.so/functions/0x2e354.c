// 功能：功能未能确认；可见对 AutoPrint::AutoPrint、btPhoneAcceptCall 的调用。
// 名称：ShowCallRequestInfo_CPResourceReady
// 地址：0x2e354
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::ShowCallRequestInfo_CPResourceReady() */

void BlueToothModule::ShowCallRequestInfo_CPResourceReady(void)

{
  _BTAddr *in_r0;
  int iVar1;
  AutoPrint aAStack_18 [12];

  AutoPrint::AutoPrint(aAStack_18,"bluetoothmodule.cpp","ShowCallRequestInfo_CPResourceReady");
  if (*(int *)(in_r0 + 0xb4) == 1) {
    if (in_r0[0xc6] == (_BTAddr)0x0) {
      btPhoneAcceptCall(in_r0);
      goto LAB_0002e392;
    }
    iVar1 = 0x9e3;
  }
  else {
    iVar1 = 0x9de;
  }
  AutoPrint::point(aAStack_18,iVar1);
LAB_0002e392:
  AutoPrint::~AutoPrint(aAStack_18);
  return;
}
