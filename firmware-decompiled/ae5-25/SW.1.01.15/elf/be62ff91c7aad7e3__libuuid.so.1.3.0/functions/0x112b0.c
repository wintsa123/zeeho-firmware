// 功能：功能未能确认。
// 名称：uuid_clear
// 地址：0x112b0
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

void uuid_clear(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}
