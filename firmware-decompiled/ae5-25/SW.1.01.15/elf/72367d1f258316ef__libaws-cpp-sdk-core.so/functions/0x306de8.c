// 功能：通过过程链接表转发对 Aws::NewArray 的调用。
// 名称：NewArray<Aws::External::tinyxml2::XMLNode*>
// 地址：0x306de8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

XMLNode ** Aws::NewArray<Aws::External::tinyxml2::XMLNode*>(uint param_1,char *param_2)

{
  XMLNode **ppXVar1;

  ppXVar1 = NewArray<Aws::External::tinyxml2::XMLNode*>(param_1,param_2);
  return ppXVar1;
}
