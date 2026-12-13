// 功能：功能未能确认；可见对 __errno_location 的调用。
// 名称：QRinput_new2
// 地址：0x17a992
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

uint * QRinput_new2(uint param_1,uint param_2)

{
  int *piVar1;
  uint *puVar2;

  if ((param_1 < 0x29) && (param_2 < 4)) {
    puVar2 = malloc(0x1c);
    if (puVar2 != (uint *)0x0) {
      *puVar2 = param_1;
      puVar2[1] = param_2;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
    }
  }
  else {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    puVar2 = (uint *)0x0;
  }
  return puVar2;
}
