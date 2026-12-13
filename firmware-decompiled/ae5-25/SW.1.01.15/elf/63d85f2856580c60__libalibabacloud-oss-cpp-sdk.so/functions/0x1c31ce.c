// 功能：功能未能确认；可见对 string 的调用。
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
