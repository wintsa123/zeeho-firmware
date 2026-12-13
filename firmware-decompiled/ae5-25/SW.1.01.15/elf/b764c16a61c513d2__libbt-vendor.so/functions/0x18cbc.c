// 功能：将调用转交给 ListAdd。
// 名称：ListAddToHead
// 地址：0x18cbc
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void ListAddToHead(undefined4 param_1,undefined4 *param_2)

{
  ListAdd(param_1,param_2,*param_2);
  return;
}
