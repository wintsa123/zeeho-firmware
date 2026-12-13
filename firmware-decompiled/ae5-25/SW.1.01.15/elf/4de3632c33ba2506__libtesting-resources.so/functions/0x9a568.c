// 功能：通过过程链接表转发对 testing::internal::FilePath::GenerateUniqueFileName 的调用。
// 名称：GenerateUniqueFileName
// 地址：0x9a568
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::FilePath::GenerateUniqueFileName
               (FilePath *param_1,FilePath *param_2,char *param_3)

{
  GenerateUniqueFileName(param_1,param_2,param_3);
  return;
}
