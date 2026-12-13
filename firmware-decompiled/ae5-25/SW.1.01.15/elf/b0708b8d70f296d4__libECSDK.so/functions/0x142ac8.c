// 功能：将调用转交给 utf8nvalid。
// 名称：utf8valid
// 地址：0x142ac8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void utf8valid(undefined4 param_1)

{
  utf8nvalid(param_1,0xffffffff);
  return;
}
