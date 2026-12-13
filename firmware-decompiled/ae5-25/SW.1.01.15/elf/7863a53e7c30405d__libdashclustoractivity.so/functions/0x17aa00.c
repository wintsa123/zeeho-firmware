// 功能：功能未能确认；可见对 __errno_location 的调用。
// 名称：QRinput_setVersion
// 地址：0x17aa00
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 QRinput_setVersion(uint *param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;

  if ((param_1[4] == 0) && (param_2 < 0x29)) {
    *param_1 = param_2;
    uVar2 = 0;
  }
  else {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
