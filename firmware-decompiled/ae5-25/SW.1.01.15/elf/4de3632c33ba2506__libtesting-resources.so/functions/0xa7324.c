// 功能：功能未能确认；可见对 vector、testing::internal::SplitString 的调用。
// 名称：FUN_000a7324
// 地址：0xa7324
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

int FUN_000a7324(int param_1,string *param_2)

{
  uint uVar1;
  int iVar2;
  string *psVar3;
  string asStack_100 [24];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_e8 [12];
  undefined1 auStack_dc [40];
  string asStack_b4 [24];
  allocator aaStack_9c [4];
  string asStack_98 [24];
  string asStack_80 [24];
  undefined1 auStack_68 [40];
  undefined1 auStack_40 [40];
  string *local_18;
  uint local_14;

  FUN_000a72aa(param_1);
  FUN_000a72aa(param_1 + 0x28);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector(avStack_e8);
  testing::internal::SplitString(param_2,'-',(vector *)avStack_e8);
  local_18 = (string *)
             std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::front
                       (avStack_e8);
  uVar1 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size(avStack_e8);
  if (uVar1 < 2) {
    FUN_000a711a(auStack_40,local_18);
    FUN_000a72f2(param_1,auStack_40);
    FUN_000a72ce(auStack_40);
  }
  else {
    iVar2 = std::__cxx11::string::empty();
    if (iVar2 == 0) {
      std::__cxx11::string::string(asStack_b4,local_18);
    }
    else {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_b4,"*",aaStack_9c);
    }
    FUN_000a711a(auStack_dc,asStack_b4);
    FUN_000a72f2(param_1,auStack_dc);
    FUN_000a72ce(auStack_dc);
    std::__cxx11::string::~string(asStack_b4);
    if (iVar2 != 0) {
      std::allocator<char>::~allocator((allocator<char> *)aaStack_9c);
    }
    psVar3 = (string *)
             std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                       (avStack_e8,1);
    std::__cxx11::string::string(asStack_100,psVar3);
    local_14 = 2;
    while (uVar1 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                             (avStack_e8), local_14 < uVar1) {
      std::operator+(asStack_80,(char)auStack_40 + '@');
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                (avStack_e8,local_14);
      std::operator+(asStack_98,asStack_80);
      std::__cxx11::string::operator=(asStack_100,asStack_98);
      std::__cxx11::string::~string(asStack_98);
      std::__cxx11::string::~string(asStack_80);
      local_14 = local_14 + 1;
    }
    FUN_000a711a(auStack_68,asStack_100);
    FUN_000a72f2(param_1 + 0x28,auStack_68);
    FUN_000a72ce(auStack_68);
    std::__cxx11::string::~string(asStack_100);
  }
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_e8);
  return param_1;
}
