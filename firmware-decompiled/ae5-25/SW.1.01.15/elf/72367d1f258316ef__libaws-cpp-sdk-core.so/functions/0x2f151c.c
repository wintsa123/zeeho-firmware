// 功能：通过过程链接表转发对 Aws::Config::FindInStaticArray 的调用。
// 名称：FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>
// 地址：0x2f151c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

SsoSessionPropertyAccessFunctions *
Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>
          (SsoSessionPropertyAccessFunctions *param_1,string *param_2)

{
  SsoSessionPropertyAccessFunctions *pSVar1;

  pSVar1 = FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(param_1,param_2);
  return pSVar1;
}
