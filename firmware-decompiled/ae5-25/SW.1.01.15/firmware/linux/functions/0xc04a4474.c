// 功能：将调用转交给 __fget_light。
// 名称：__fdget
// 地址：0xc04a4474
// 组件：Linux
// 反编译器：Ghidra 12.2

void __fdget(undefined4 param_1)

{
  __fget_light(param_1,0x4000);
  return;
}
