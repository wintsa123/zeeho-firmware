// 功能：功能未能确认。
// 名称：sqlite3_value_subtype
// 地址：0x183c0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined1 sqlite3_value_subtype(int param_1)

{
  undefined1 uVar1;

  if (*(short *)(param_1 + 8) < 0) {
    uVar1 = *(undefined1 *)(param_1 + 0xb);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
