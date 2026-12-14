// 功能：QRinput_setErrorCorrectionLevel：非 Micro 输入且等级<4 时设置纠错等级字段(+4)，否则 errno=22 返回 -1。
// 名称：QRinput_setErrorCorrectionLevel
// 地址：0x17aa22
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 QRinput_setErrorCorrectionLevel(int param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;

  if ((*(int *)(param_1 + 0x10) == 0) && (param_2 < 4)) {
    *(uint *)(param_1 + 4) = param_2;
    uVar2 = 0;
  }
  else {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
