// 功能：Directory::GetAllFilePathsInDirectory：构造该目录的 DirectoryTree，初始化结果 vector，用收集回调执行广度优先遍历后返回全部文件路径。
// 名称：FUN_00342074
// 地址：0x342074
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00342074(undefined4 *param_1,undefined4 param_2,string *param_3)

{
  if (*(int *)(param_3 + 0x30) == 1) {
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)*param_1,param_3
              );
  }
  return 1;
}
