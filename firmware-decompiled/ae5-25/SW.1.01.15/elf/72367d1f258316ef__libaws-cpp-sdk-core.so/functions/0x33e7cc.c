// 功能：Aws::Utils::IsValidHost：用 StringUtils::Split 按 '.' 切分主机名，要求结果非空且所有标签均通过 IsValidDnsLabel。
// 名称：IsValidHost
// 地址：0x33e7cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::IsValidHost(std::__cxx11::string const&) */

byte Aws::Utils::IsValidHost(string *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  StringUtils aSStack_20 [16];

  StringUtils::Split(aSStack_20,param_1,'.');
  iVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)aSStack_20
                    );
  if (iVar2 == 0) {
    uVar3 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                      ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                       aSStack_20);
    uVar4 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                      ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                       aSStack_20);
    bVar1 = FUN_0033e834(uVar3,uVar4);
    bVar1 = bVar1 ^ 1;
  }
  else {
    bVar1 = 0;
  }
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)aSStack_20);
  return bVar1;
}
