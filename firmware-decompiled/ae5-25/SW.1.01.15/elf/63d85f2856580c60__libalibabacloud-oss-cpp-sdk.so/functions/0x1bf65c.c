// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bf628、allocator、std::__cxx11::string::string，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001bf65c
// 地址：0x1bf65c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001bf65c(string *param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  allocator aaStack_18 [4];
  allocator aaStack_14 [8];

  iVar1 = FUN_001bf628(param_2,param_3);
  if (iVar1 == 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,"",aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  else {
    pcVar2 = *(char **)(param_3 * 4 + *(int *)(param_2 + 0xc));
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,pcVar2,aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  }
  return param_1;
}
