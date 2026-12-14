// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bde40、clear、FUN_001be310、FUN_001bf50c、FUN_001bf52e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001c14cc
// 地址：0x1c14cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001c14cc(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_18;
  uint local_14;
  uint local_10;
  bool local_9;

  uVar1 = FUN_001bde40(param_2);
  local_9 = *(uint *)(param_1 + 0x40) <= uVar1 * 3;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::clear
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(param_1 + 4));
  local_10 = 0;
  while ((local_10 < uVar1 && (local_9 == false))) {
    uVar2 = FUN_001be310(param_2,local_10);
    iVar3 = FUN_001bf50c(uVar2);
    if (((iVar3 == 0) && (iVar3 = FUN_001bf52e(uVar2), iVar3 == 0)) ||
       (iVar3 = FUN_001bde40(uVar2), iVar3 == 0)) {
      local_9 = false;
    }
    else {
      local_9 = true;
    }
    local_10 = local_10 + 1;
  }
  if (local_9 != true) {
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::reserve
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(param_1 + 4),
               uVar1);
    *(undefined1 *)(param_1 + 0x48) = 1;
    local_14 = (uVar1 + 1) * 2;
    for (local_18 = 0; local_18 < uVar1; local_18 = local_18 + 1) {
      uVar2 = FUN_001be310(param_2,local_18);
      iVar3 = FUN_001c198c(param_1,uVar2);
      if (iVar3 != 0) {
        local_9 = true;
      }
      uVar2 = FUN_001be310(param_2,local_18);
      FUN_001c0ea0(param_1,uVar2);
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(param_1 + 4),
                 local_18);
      iVar3 = std::__cxx11::string::length();
      local_14 = local_14 + iVar3;
    }
    *(undefined1 *)(param_1 + 0x48) = 0;
    if ((local_9 == false) && (local_14 < *(uint *)(param_1 + 0x40))) {
      local_9 = false;
    }
    else {
      local_9 = true;
    }
  }
  return local_9;
}
