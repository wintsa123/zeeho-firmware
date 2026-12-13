// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：sqlite3_bind_parameter_count
// 地址：0x18450
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int sqlite3_bind_parameter_count(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = (int)*(short *)(param_1 + 0x10);
  }
  return iVar1;
}
