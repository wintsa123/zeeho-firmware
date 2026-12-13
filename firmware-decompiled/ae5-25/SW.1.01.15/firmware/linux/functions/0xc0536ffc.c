// 功能：将调用转交给 kvasprintf。
// 名称：kasprintf
// 地址：0xc0536ffc
// 组件：Linux
// 反编译器：Ghidra 12.2

void kasprintf(undefined4 param_1,undefined4 param_2)

{
  kvasprintf(param_1,param_2);
  return;
}
