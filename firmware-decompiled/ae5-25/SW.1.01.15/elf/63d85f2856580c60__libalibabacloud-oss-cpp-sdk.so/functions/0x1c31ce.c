// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bf628、FUN_001bf65c、std::__cxx11::string::~string、FUN_001c2f60，操作全局量 DAT_00251ae4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c31ce
// 地址：0x1c31ce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c31ce(int param_1,undefined4 param_2)

{
  int iVar1;
  ostream *poVar2;
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  if (*(int *)(param_1 + 0x48) != 0) {
    iVar1 = FUN_001bf628(param_2,1);
    if (iVar1 != 0) {
      poVar2 = *(ostream **)(param_1 + 4);
      FUN_001bf65c(asStack_40,param_2,1);
      std::operator+((char *)asStack_58,(string *)&DAT_00251ae4);
      std::operator<<(poVar2,asStack_58);
      std::__cxx11::string::~string(asStack_58);
      std::__cxx11::string::~string(asStack_40);
    }
    iVar1 = FUN_001bf628(param_2,2);
    if (iVar1 != 0) {
      FUN_001c2f60(param_1);
      poVar2 = *(ostream **)(param_1 + 4);
      FUN_001bf65c(asStack_28,param_2,2);
      std::operator<<(poVar2,asStack_28);
      std::__cxx11::string::~string(asStack_28);
    }
  }
  return;
}
