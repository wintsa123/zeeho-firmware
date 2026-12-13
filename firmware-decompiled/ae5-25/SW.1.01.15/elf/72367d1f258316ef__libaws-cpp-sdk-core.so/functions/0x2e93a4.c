// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<Aws::External::tinyxml2::XMLDocument,bool,Aws::External::tinyxml2::Whitespace>
// 地址：0x2e93a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

XMLDocument *
Aws::New<Aws::External::tinyxml2::XMLDocument,bool,Aws::External::tinyxml2::Whitespace>
          (char *param_1,bool *param_2,Whitespace *param_3)

{
  XMLDocument *pXVar1;

  pXVar1 = New<Aws::External::tinyxml2::XMLDocument,bool,Aws::External::tinyxml2::Whitespace>
                     (param_1,param_2,param_3);
  return pXVar1;
}
