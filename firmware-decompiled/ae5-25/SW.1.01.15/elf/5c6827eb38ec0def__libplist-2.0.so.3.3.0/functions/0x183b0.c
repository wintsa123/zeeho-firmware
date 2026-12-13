// 功能：功能未能确认；可见对 malloc 的调用。
// 名称：FUN_000183b0
// 地址：0x183b0
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_000183b0(void)

{
  undefined4 *puVar1;

  puVar1 = malloc(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
  }
  return;
}
