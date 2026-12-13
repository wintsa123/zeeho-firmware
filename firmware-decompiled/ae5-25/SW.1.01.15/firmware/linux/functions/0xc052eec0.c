// 功能：将调用转交给 __memzero。
// 名称：idr_init
// 地址：0xc052eec0
// 组件：Linux
// 反编译器：Ghidra 12.2

void idr_init(undefined4 param_1)

{
  __memzero(param_1,0x18);
  return;
}
