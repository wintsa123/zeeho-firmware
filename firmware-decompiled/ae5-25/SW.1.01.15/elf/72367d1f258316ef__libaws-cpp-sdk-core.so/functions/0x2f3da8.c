// 功能：通过过程链接表转发对 Aws::NewArray 的调用。
// 名称：NewArray<Aws::Utils::Json::JsonView>
// 地址：0x2f3da8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

JsonView * Aws::NewArray<Aws::Utils::Json::JsonView>(uint param_1,char *param_2)

{
  JsonView *pJVar1;

  pJVar1 = NewArray<Aws::Utils::Json::JsonView>(param_1,param_2);
  return pJVar1;
}
