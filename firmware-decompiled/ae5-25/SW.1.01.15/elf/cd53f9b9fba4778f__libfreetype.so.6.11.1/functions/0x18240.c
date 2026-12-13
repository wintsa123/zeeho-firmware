// 功能：功能未能确认；可见对 malloc 的调用。
// 名称：FT_New_Memory
// 地址：0x18240
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_New_Memory(void)

{
  undefined4 *puVar1;

  puVar1 = malloc(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &LAB_000181b8_1;
    *puVar1 = 0;
    puVar1[2] = &LAB_000181c0_1;
    puVar1[3] = &LAB_000181c8_1;
  }
  return;
}
