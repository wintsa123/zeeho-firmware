// 功能：通过过程链接表转发对 Aws::NewArray 的调用。
// 名称：NewArray<char>
// 地址：0x2ef98c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char * Aws::NewArray<char>(uint param_1,char *param_2)

{
  char *pcVar1;

  pcVar1 = NewArray<char>(param_1,param_2);
  return pcVar1;
}
