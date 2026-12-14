// 功能：QRcode_encodeStringStructured：用 Split_splitStringToQRinput 解析给定编码模式(2/3)的字符串输入，再执行结构化二维码编码并释放输入。
// 名称：QRcode_encodeStringStructured
// 地址：0x17a8b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4
QRcode_encodeStringStructured
          (int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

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
    if ((param_2 < 1) || (1 < param_4 - 2U)) {
      piVar1 = __errno_location();
      *piVar1 = 0x16;
    }
    else {
      iVar2 = QRinput_new2(param_2,param_3);
      if (iVar2 == 0) {
        return 0;
      }
      iVar3 = Split_splitStringToQRinput(param_1,iVar2,param_4,param_5);
      if (-1 < iVar3) {
        uVar4 = FUN_0017a826(iVar2);
        QRinput_free(iVar2);
        goto LAB_0017a8da;
      }
      QRinput_free();
    }
    uVar4 = 0;
  }
LAB_0017a8da:
  return uVar4;
}
