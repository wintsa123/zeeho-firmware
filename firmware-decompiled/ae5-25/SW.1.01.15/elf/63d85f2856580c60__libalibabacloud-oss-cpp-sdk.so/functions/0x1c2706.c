// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bcb9e、FUN_001c2f24、FUN_001bd950、FUN_001bff9c、std::__cxx11::string::~string，使用字符串 "{}"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_001c2706
// 地址：0x1c2706
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c2706(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  __normal_iterator *p_Var5;
  undefined8 uVar6;
  undefined4 local_134;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_130 [12];
  int local_124;
  int local_120;
  string asStack_11c [24];
  string asStack_104 [24];
  string asStack_ec [24];
  string asStack_d4 [24];
  string asStack_bc [24];
  allocator aaStack_a4 [4];
  string asStack_a0 [24];
  string asStack_88 [24];
  allocator aaStack_70 [4];
  string asStack_6c [24];
  allocator aaStack_54 [4];
  string asStack_50 [24];
  undefined4 local_38;
  string asStack_34 [24];
  allocator aaStack_1c [3];
  char local_19;
  undefined4 local_18;
  undefined4 local_14;

  uVar2 = FUN_001bcb9e(param_2);
  switch(uVar2) {
  case 0:
    FUN_001c2f24(param_1,param_1 + 100);
    break;
  case 1:
    uVar6 = FUN_001bd950(param_2);
    FUN_001bff9c(asStack_11c,asStack_11c,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    FUN_001c2f24(param_1,asStack_11c);
    std::__cxx11::string::~string(asStack_11c);
    break;
  case 2:
    uVar6 = FUN_001bd96c(param_2);
    FUN_001c0074(asStack_104,asStack_104,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    FUN_001c2f24(param_1,asStack_104);
    std::__cxx11::string::~string(asStack_104);
    break;
  case 3:
    uVar2 = FUN_001bd988(param_2);
    FUN_001c0130(uVar2,asStack_ec,(*(byte *)(param_1 + 0x94) & 7) >> 2,
                 *(undefined4 *)(param_1 + 0x98));
    FUN_001c2f24(param_1,asStack_ec);
    std::__cxx11::string::~string(asStack_ec);
    break;
  case 4:
    local_19 = FUN_001bd0ec(param_2,&local_120,&local_124);
    if (local_19 == '\0') {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_bc,"",aaStack_a4);
      FUN_001c2f24(param_1,asStack_bc);
      std::__cxx11::string::~string(asStack_bc);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_a4);
    }
    else {
      FUN_001c05e8(asStack_d4,local_120,local_124 - local_120);
      FUN_001c2f24(param_1,asStack_d4);
      std::__cxx11::string::~string(asStack_d4);
    }
    break;
  case 5:
    uVar2 = FUN_001bdb38(param_2);
    FUN_001c02fc(asStack_a0,uVar2);
    FUN_001c2f24(param_1,asStack_a0);
    std::__cxx11::string::~string(asStack_a0);
    break;
  case 6:
    FUN_001c2aec(param_1,param_2);
    break;
  case 7:
    FUN_001bef6c(avStack_130,param_2);
    iVar3 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty
                      (avStack_130);
    if (iVar3 == 0) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_6c,"{",aaStack_54);
      FUN_001c2fa0(param_1,asStack_6c);
      std::__cxx11::string::~string(asStack_6c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_54);
      FUN_001c2fe8(param_1);
      local_134 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                            (avStack_130);
      while( true ) {
        local_14 = __gnu_cxx::
                   __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                   ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                                *)&local_134);
        local_18 = FUN_001be996(param_2,local_14);
        FUN_001c3080(param_1,local_18);
        uVar2 = std::__cxx11::string::data();
        uVar4 = std::__cxx11::string::length();
        FUN_001c05e8(asStack_50,uVar2,uVar4);
        FUN_001c2fa0(param_1,asStack_50);
        std::__cxx11::string::~string(asStack_50);
        std::operator<<(*(ostream **)(param_1 + 4),(string *)(param_1 + 0x4c));
        FUN_001c2706(param_1,local_18);
        p_Var5 = (__normal_iterator *)
                 __gnu_cxx::
                 __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                 ::operator++((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                               *)&local_134);
        local_38 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                             (avStack_130);
        bVar1 = __gnu_cxx::operator==(p_Var5,(__normal_iterator *)&local_38);
        if (bVar1) break;
        std::operator<<(*(ostream **)(param_1 + 4),",");
        FUN_001c31ce(param_1,local_18);
      }
      FUN_001c31ce(param_1,local_18);
      FUN_001c300a(param_1);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_34,"}",aaStack_1c);
      FUN_001c2fa0(param_1,asStack_34);
      std::__cxx11::string::~string(asStack_34);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    }
    else {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_88,"{}",aaStack_70);
      FUN_001c2f24(param_1,asStack_88);
      std::__cxx11::string::~string(asStack_88);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
    }
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_130);
  }
  return;
}
