// 功能：实现 FT_Vector_Unit：处理相关业务逻辑；调用 FUN_000183dc，读写参数对象字段。
// 名称：FT_Vector_Unit
// 地址：0x1a5c4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Vector_Unit(int *param_1,undefined4 param_2)

{
  *param_1 = 0xdbd95b;
  param_1[1] = 0;
  FUN_000183dc(param_1,param_1 + 1,param_2);
  *param_1 = *param_1 + 0x80 >> 8;
  param_1[1] = param_1[1] + 0x80 >> 8;
  return;
}
