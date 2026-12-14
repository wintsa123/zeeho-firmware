// 功能：实现 uint2devclass：处理相关业务逻辑；读写参数对象字段。
// 名称：uint2devclass
// 地址：0x10a5c
// 组件：libbt_util.so
// 反编译器：Ghidra 12.2

void uint2devclass(undefined4 param_1,undefined1 *param_2)

{
  param_2[2] = (char)param_1;
  param_2[1] = (char)((uint)param_1 >> 8);
  *param_2 = (char)((uint)param_1 >> 0x10);
  return;
}
