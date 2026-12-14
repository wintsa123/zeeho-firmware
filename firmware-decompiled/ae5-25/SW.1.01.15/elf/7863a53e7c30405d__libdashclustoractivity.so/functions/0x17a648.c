// 功能：QRcode_encodeString 类入口的公共编码流程：按版本/纠错等级创建输入对象，调用 Split_splitStringToQRinput 解析字符串，再 QRcode_encodeInput 编码并释放输入对象。
// 名称：FUN_0017a648
// 地址：0x17a648
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0017a648(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 == 0) {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    uVar4 = 0;
  }
  else {
    if (param_5 - 2U < 2) {
      if (param_4 == 0) {
        iVar2 = QRinput_new2(param_2,param_3);
      }
      else {
        iVar2 = QRinput_newMQR();
      }
      if (iVar2 == 0) {
        return 0;
      }
      iVar3 = Split_splitStringToQRinput(param_1,iVar2,param_5,param_6);
      if (-1 < iVar3) {
        uVar4 = QRcode_encodeInput(iVar2);
        QRinput_free(iVar2);
        goto LAB_0017a670;
      }
      QRinput_free();
    }
    else {
      piVar1 = __errno_location();
      *piVar1 = 0x16;
    }
    uVar4 = 0;
  }
LAB_0017a670:
  return uVar4;
}
