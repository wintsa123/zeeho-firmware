// 功能：功能未能确认；可见对 SUB168 的调用。
// 名称：FUN_000a18f4
// 地址：0xa18f4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000a18f4(undefined4 *param_1)

{
  undefined1 auVar1 [16];

  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0xffffffffffffffff;
  auVar1 = auVar1 << 0x40 | auVar1;
  *param_1 = *(undefined4 *)auVar1;
  param_1[1] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  param_1[4] = *(undefined4 *)auVar1;
  param_1[5] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
  param_1[6] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  param_1[7] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  (*xmlFree)();
  return;
}
