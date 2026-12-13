// 功能：功能未能确认；可见对 testing::Message::Message、size 的调用。
// 名称：FUN_000aaa9c
// 地址：0xaaa9c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4
FUN_000aaa9c(undefined4 param_1,
            vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  Message *pMVar4;
  string *psVar5;
  Message aMStack_18 [4];
  uint local_14;

  testing::Message::Message(aMStack_18);
  local_14 = 0;
  while (uVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                           (param_2), local_14 < uVar2) {
    if ((local_14 == 0) ||
       (uVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                          (param_2), uVar2 < 3)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      testing::Message::operator<<(aMStack_18,", ");
    }
    iVar3 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size(param_2);
    if (local_14 == iVar3 - 1U) {
      testing::Message::operator<<(aMStack_18,"and ");
    }
    pMVar4 = testing::Message::operator<<(aMStack_18,"\'");
    psVar5 = (string *)
             std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                       (param_2,local_14);
    pMVar4 = testing::Message::operator<<(pMVar4,psVar5);
    testing::Message::operator<<(pMVar4,"\'");
    local_14 = local_14 + 1;
  }
  testing::Message::GetString_abi_cxx11_();
  testing::Message::~Message(aMStack_18);
  return param_1;
}
