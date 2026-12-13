// 功能：功能未能确认；可见对 MQRspec_getECCLength、QRinput_new2 的调用。
// 名称：QRinput_newMQR
// 地址：0x17a9ce
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int QRinput_newMQR(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;

  if ((param_1 - 1U < 4) && (iVar1 = MQRspec_getECCLength(), iVar1 != 0)) {
    iVar1 = QRinput_new2(param_1,param_2);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x10) = 1;
    }
  }
  else {
    piVar2 = __errno_location();
    *piVar2 = 0x16;
    iVar1 = 0;
  }
  return iVar1;
}
