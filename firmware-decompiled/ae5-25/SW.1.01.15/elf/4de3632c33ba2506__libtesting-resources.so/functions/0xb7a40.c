// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：FUN_000b7a40
// 地址：0xb7a40
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4
FUN_000b7a40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char *param_5,int param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  CodeLocation aCStack_a0 [28];
  string asStack_84 [24];
  allocator aaStack_6c [4];
  undefined1 auStack_68 [80];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_84,param_5,aaStack_6c);
  testing::internal::CodeLocation::CodeLocation(aCStack_a0,asStack_84,param_6);
  uVar1 = FUN_000b88d6();
  uVar2 = FUN_000b88ec(param_5,param_6);
  uVar3 = FUN_000b89d0(param_5,param_6);
  uVar4 = FUN_000b8ab4(param_7);
  FUN_000a6920(auStack_68,uVar4);
  pvVar5 = operator_new(0x54);
  FUN_000b79e4(pvVar5,auStack_68);
  uVar1 = testing::internal::MakeAndRegisterTestInfo
                    (param_1,param_2,param_3,param_4,aCStack_a0,uVar1,uVar2,uVar3,pvVar5);
  FUN_000a68fc(auStack_68);
  testing::internal::CodeLocation::~CodeLocation(aCStack_a0);
  std::__cxx11::string::~string(asStack_84);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
  return uVar1;
}
