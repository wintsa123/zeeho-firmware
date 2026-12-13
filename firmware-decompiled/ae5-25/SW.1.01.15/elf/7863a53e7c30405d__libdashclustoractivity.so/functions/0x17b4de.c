// 功能：功能未能确认；可见对 malloc 的调用。
// 名称：QRinput_Struct_new
// 地址：0x17b4de
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QRinput_Struct_new(void)

{
  undefined4 *puVar1;

  puVar1 = malloc(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0;
    puVar1[3] = 0;
    *puVar1 = 0;
    puVar1[1] = 0xffffffff;
  }
  return;
}
