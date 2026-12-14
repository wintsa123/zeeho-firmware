// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bcb9e、allocator、std::__cxx11::string::string、FUN_001c15fe、std::__cxx11::string::~string，使用字符串 "null"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_001c0ea0
// 地址：0x1c0ea0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c0ea0(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  __normal_iterator *p_Var4;
  undefined8 uVar5;
  undefined4 local_150;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_14c [12];
  int local_140;
  int local_13c;
  string asStack_138 [24];
  allocator aaStack_120 [4];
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
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_138,"null",aaStack_120);
    FUN_001c15fe(param_1,asStack_138);
    std::__cxx11::string::~string(asStack_138);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_120);
    break;
  case 1:
    uVar5 = FUN_001bd950(param_2);
    FUN_001bff9c(asStack_11c,asStack_11c,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    FUN_001c15fe(param_1,asStack_11c);
    std::__cxx11::string::~string(asStack_11c);
    break;
  case 2:
    uVar5 = FUN_001bd96c(param_2);
    FUN_001c0074(asStack_104,asStack_104,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    FUN_001c15fe(param_1,asStack_104);
    std::__cxx11::string::~string(asStack_104);
    break;
  case 3:
    uVar2 = FUN_001bd988(param_2);
    FUN_001c02d8(uVar2,asStack_ec);
    FUN_001c15fe(param_1,asStack_ec);
    std::__cxx11::string::~string(asStack_ec);
    break;
  case 4:
    local_19 = FUN_001bd0ec(param_2,&local_13c,&local_140);
    if (local_19 == '\0') {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_bc,"",aaStack_a4);
      FUN_001c15fe(param_1,asStack_bc);
      std::__cxx11::string::~string(asStack_bc);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_a4);
    }
    else {
      FUN_001c05e8(asStack_d4,local_13c,local_140 - local_13c);
      FUN_001c15fe(param_1,asStack_d4);
      std::__cxx11::string::~string(asStack_d4);
    }
    break;
  case 5:
    uVar2 = FUN_001bdb38(param_2);
    FUN_001c02fc(asStack_a0,uVar2);
    FUN_001c15fe(param_1,asStack_a0);
    std::__cxx11::string::~string(asStack_a0);
    break;
  case 6:
    FUN_001c1290(param_1,param_2);
    break;
  case 7:
    FUN_001bef6c(avStack_14c,param_2);
    iVar3 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty
                      (avStack_14c);
    if (iVar3 == 0) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_6c,"{",aaStack_54);
      FUN_001c16a8(param_1,asStack_6c);
      std::__cxx11::string::~string(asStack_6c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_54);
      FUN_001c16cc(param_1);
      local_150 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                            (avStack_14c);
      while( true ) {
        local_14 = __gnu_cxx::
                   __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                   ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                                *)&local_150);
        local_18 = FUN_001be996(param_2,local_14);
        FUN_001c1784(param_1,local_18);
        uVar2 = std::__cxx11::string::c_str();
        FUN_001c096c(asStack_50,uVar2);
        FUN_001c16a8(param_1,asStack_50);
        std::__cxx11::string::~string(asStack_50);
        std::__cxx11::string::operator+=((string *)(param_1 + 0x10)," : ");
        FUN_001c0ea0(param_1,local_18);
        p_Var4 = (__normal_iterator *)
                 __gnu_cxx::
                 __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                 ::operator++((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                               *)&local_150);
        local_38 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                             (avStack_14c);
        bVar1 = __gnu_cxx::operator==(p_Var4,(__normal_iterator *)&local_38);
        if (bVar1) break;
        std::__cxx11::string::operator+=((string *)(param_1 + 0x10),',');
        FUN_001c18c0(param_1,local_18);
      }
      FUN_001c18c0(param_1,local_18);
      FUN_001c1720(param_1);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_34,"}",aaStack_1c);
      FUN_001c16a8(param_1,asStack_34);
      std::__cxx11::string::~string(asStack_34);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    }
    else {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_88,"{}",aaStack_70);
      FUN_001c15fe(param_1,asStack_88);
      std::__cxx11::string::~string(asStack_88);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
    }
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_14c);
  }
  return;
}
