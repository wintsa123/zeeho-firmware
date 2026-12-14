// 功能：实现 sqlite3_bind_parameter_count：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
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
