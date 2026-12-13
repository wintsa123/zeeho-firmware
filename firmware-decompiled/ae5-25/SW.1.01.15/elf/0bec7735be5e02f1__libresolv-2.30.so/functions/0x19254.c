// 功能：将调用转交给 _gethtbyname2。
// 名称：_gethtbyname
// 地址：0x19254
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void _gethtbyname(undefined4 param_1)

{
  _gethtbyname2(param_1,2);
  return;
}
