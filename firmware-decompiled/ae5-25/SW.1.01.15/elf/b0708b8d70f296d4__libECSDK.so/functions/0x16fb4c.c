// 功能：实现 ecMap_iter：处理相关业务逻辑；读写参数对象字段，使用常量 0xffffffff。
// 名称：ecMap_iter
// 地址：0x16fb4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ecMap_iter(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  param_1[1] = 0;
  return;
}
