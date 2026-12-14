// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0022a6bc、std::__cxx11::string::compare、std::__cxx11::string::~string，根据条件分支处理，返回处理结果。
// 名称：FUN_0022cd74
// 地址：0x22cd74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022cd74(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  string asStack_28 [28];

  FUN_0022a6bc(asStack_28,param_1);
  iVar1 = std::__cxx11::string::compare((char *)asStack_28);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = std::__cxx11::string::compare((char *)asStack_28);
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      iVar1 = std::__cxx11::string::compare((char *)asStack_28);
      if (iVar1 == 0) {
        uVar2 = 3;
      }
      else {
        iVar1 = std::__cxx11::string::compare((char *)asStack_28);
        if (iVar1 == 0) {
          uVar2 = 4;
        }
        else {
          iVar1 = std::__cxx11::string::compare((char *)asStack_28);
          if (iVar1 == 0) {
            uVar2 = 5;
          }
          else {
            iVar1 = std::__cxx11::string::compare((char *)asStack_28);
            if (iVar1 == 0) {
              uVar2 = 6;
            }
            else {
              uVar2 = 0;
            }
          }
        }
      }
    }
  }
  std::__cxx11::string::~string(asStack_28);
  return uVar2;
}
