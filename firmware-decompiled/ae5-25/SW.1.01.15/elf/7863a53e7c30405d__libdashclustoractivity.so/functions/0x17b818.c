// 功能：功能未能确认；可见对 __errno_location 的调用。
// 名称：QRinput_setFNC1Second
// 地址：0x17b818
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 QRinput_setFNC1Second(int param_1,undefined1 param_2)

{
  int *piVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined1 *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x14) = 2;
    uVar2 = 0;
  }
  else {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
