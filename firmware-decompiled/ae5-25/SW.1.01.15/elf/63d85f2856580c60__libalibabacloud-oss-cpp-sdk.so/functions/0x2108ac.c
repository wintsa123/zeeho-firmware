// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、std::__cxx11::string::string、std::__cxx11::string::size、std::__cxx11::string::substr、std::__cxx11::string::compare，使用字符串 ".html"，并访问全局量 LAB_0021092a，根据条件分支处理。
// 名称：FUN_002108ac
// 地址：0x2108ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002108ac(uint param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  string asStack_44 [24];
  allocator aaStack_2c [4];
  string asStack_28 [24];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_44,".html",aaStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  bVar1 = false;
  uVar2 = std::__cxx11::string::size();
  uVar3 = std::__cxx11::string::size();
  if (uVar3 < uVar2) {
    std::__cxx11::string::size();
    std::__cxx11::string::substr((uint)asStack_28,param_1);
    bVar1 = true;
    iVar4 = std::__cxx11::string::compare((char *)asStack_28);
    if (iVar4 == 0) {
      uVar5 = 1;
      goto LAB_0021092a;
    }
  }
  uVar5 = 0;
LAB_0021092a:
  if (bVar1) {
    std::__cxx11::string::~string(asStack_28);
  }
  std::__cxx11::string::~string(asStack_44);
  return uVar5;
}
