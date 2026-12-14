// 功能：实现 sqlite3_bind_parameter_name：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x3fffffff，返回处理结果。
// 名称：sqlite3_bind_parameter_name
// 地址：0x1fe10
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_bind_parameter_name(int param_1,int param_2)

{
  if ((param_1 == 0 || param_2 < 1) || (*(short *)(param_1 + 0x12) < param_2)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x78) + (param_2 + 0x3fffffff) * 4);
}
