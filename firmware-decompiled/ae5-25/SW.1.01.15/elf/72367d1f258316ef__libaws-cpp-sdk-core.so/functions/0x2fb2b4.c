// 功能：通过过程链接表转发对 Aws::NewArray 的调用。
// 名称：NewArray<char_const*>
// 地址：0x2fb2b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char ** Aws::NewArray<char_const*>(uint param_1,char *param_2)

{
  char **ppcVar1;

  ppcVar1 = NewArray<char_const*>(param_1,param_2);
  return ppcVar1;
}
