// 功能：通过过程链接表转发对 Aws::Config::FindInStaticArray 的调用。
// 名称：FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>
// 地址：0x307628
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

ProfilePropertyAccessFunctions *
Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>
          (ProfilePropertyAccessFunctions *param_1,string *param_2)

{
  ProfilePropertyAccessFunctions *pPVar1;

  pPVar1 = FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(param_1,param_2);
  return pPVar1;
}
