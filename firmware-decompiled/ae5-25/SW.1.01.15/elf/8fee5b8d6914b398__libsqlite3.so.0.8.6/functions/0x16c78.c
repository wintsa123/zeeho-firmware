// 功能：功能未能确认；检查条件 param_1 < 5。
// 名称：sqlite3_compileoption_get
// 地址：0x16c78
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_compileoption_get(uint param_1)

{
  if (param_1 < 5) {
    return *(undefined4 *)(&DAT_000980b8 + param_1 * 4);
  }
  return 0;
}
