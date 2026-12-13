// 功能：通过过程链接表转发对 Aws::NewArray 的调用。
// 名称：NewArray<unsigned_char>
// 地址：0x2f45f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uchar * Aws::NewArray<unsigned_char>(uint param_1,char *param_2)

{
  uchar *puVar1;

  puVar1 = NewArray<unsigned_char>(param_1,param_2);
  return puVar1;
}
