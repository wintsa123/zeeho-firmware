// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、FUN_001bc4d0、FUN_001ba7a4、FUN_001bca78、FUN_001bf6d8，使用字符串 "Missing \'}\' or object member name"，并访问全局量 LAB_001b9a1a，根据条件分支处理。
// 名称：FUN_001b9606
// 地址：0x1b9606
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b9606(int param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  string asStack_140 [24];
  undefined1 auStack_128 [24];
  int local_110 [3];
  int local_104 [3];
  undefined1 auStack_f8 [24];
  string asStack_e0 [24];
  int local_c8 [3];
  string asStack_bc [24];
  string asStack_a4 [24];
  allocator aaStack_8c [4];
  string asStack_88 [24];
  allocator aaStack_70 [4];
  string asStack_6c [24];
  undefined4 local_54;
  string asStack_50 [24];
  allocator aaStack_38 [4];
  string asStack_34 [24];
  allocator aaStack_1c [3];
  char local_19;
  undefined4 local_18;
  char local_12;
  char local_11;

  uVar6 = 0;
  std::__cxx11::string::string(asStack_e0);
  FUN_001bc4d0(auStack_f8,7);
  uVar3 = FUN_001ba7a4(param_1);
  FUN_001bca78(uVar3,auStack_f8);
  uVar3 = FUN_001ba7a4(param_1);
  FUN_001bf6d8(uVar3,*(int *)(param_2 + 4) - *(int *)(param_1 + 0x68));
  do {
    iVar4 = FUN_001b8cee(param_1,local_c8);
    if (iVar4 == 0) {
LAB_001b9a1a:
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_34,"Missing \'}\' or object member name",aaStack_1c);
      uVar6 = FUN_001ba778(param_1,asStack_34,local_c8,2);
      std::__cxx11::string::~string(asStack_34);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
      goto LAB_001b9a64;
    }
    local_11 = '\x01';
    while ((local_c8[0] == 0xf && (local_11 == '\x01'))) {
      local_11 = FUN_001b8cee(param_1,local_c8);
    }
    if (local_11 != '\x01') goto LAB_001b9a1a;
    if ((local_c8[0] == 2) && (iVar4 = std::__cxx11::string::empty(), iVar4 != 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      uVar6 = 1;
      goto LAB_001b9a64;
    }
    std::__cxx11::string::clear();
    if (local_c8[0] == 5) {
      cVar2 = FUN_001ba1d2(param_1,local_c8,asStack_e0);
      if (cVar2 != '\x01') {
        uVar6 = FUN_001ba718(param_1,2);
        goto LAB_001b9a64;
      }
    }
    else {
      if ((local_c8[0] != 6) || (*(char *)(param_1 + 0x97) == '\0')) goto LAB_001b9a1a;
      FUN_001bc4d0(auStack_128,0);
      cVar2 = FUN_001b9cba(param_1,local_c8,auStack_128);
      if (cVar2 == '\x01') {
        FUN_001bd148(asStack_bc,auStack_128);
        std::__cxx11::string::operator=(asStack_e0,asStack_bc);
        std::__cxx11::string::~string(asStack_bc);
      }
      else {
        uVar6 = FUN_001ba718(param_1,2);
      }
      FUN_001bc97e(auStack_128);
      if (cVar2 != '\x01') goto LAB_001b9a64;
    }
    cVar2 = FUN_001b8cee(param_1,local_104);
    if ((cVar2 == '\x01') && (local_104[0] == 0xe)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_a4,"Missing \':\' after object member name",aaStack_8c);
      uVar6 = FUN_001ba778(param_1,asStack_a4,local_104,2);
      std::__cxx11::string::~string(asStack_a4);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_8c);
      goto LAB_001b9a64;
    }
    uVar5 = std::__cxx11::string::length();
    if (0x3fffffff < uVar5) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_88,"keylength >= 2^30",aaStack_70);
                    /* WARNING: Subroutine does not return */
      FUN_001bbfa6(asStack_88);
    }
    if (*(char *)(param_1 + 0x9a) == '\0') {
LAB_001b988a:
      bVar1 = false;
    }
    else {
      uVar3 = FUN_001ba7a4(param_1);
      iVar4 = FUN_001bef34(uVar3,asStack_e0);
      if (iVar4 == 0) goto LAB_001b988a;
      bVar1 = true;
    }
    if (bVar1) {
      std::operator+((char *)asStack_6c,(string *)"Duplicate key: \'");
      std::operator+(asStack_140,(char *)asStack_6c);
      std::__cxx11::string::~string(asStack_6c);
      uVar6 = FUN_001ba778(param_1,asStack_140,local_c8,2);
      std::__cxx11::string::~string(asStack_140);
      goto LAB_001b9a64;
    }
    uVar3 = FUN_001ba7a4(param_1);
    local_54 = FUN_001bea08(uVar3,asStack_e0);
    local_18 = local_54;
    FUN_001c4616(param_1,&local_54);
    local_19 = FUN_001b8800(param_1);
    FUN_001c45fe(param_1);
    if (local_19 != '\x01') {
      uVar6 = FUN_001ba718(param_1,2);
      goto LAB_001b9a64;
    }
    cVar2 = FUN_001b8cee(param_1,local_110);
    if ((cVar2 == '\x01') &&
       (((local_110[0] == 2 || (local_110[0] == 0xd)) || (local_110[0] == 0xf)))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string
                (asStack_50,"Missing \',\' or \'}\' in object declaration",aaStack_38);
      uVar6 = FUN_001ba778(param_1,asStack_50,local_110,2);
      std::__cxx11::string::~string(asStack_50);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
      goto LAB_001b9a64;
    }
    local_12 = '\x01';
    while ((local_110[0] == 0xf && (local_12 == '\x01'))) {
      local_12 = FUN_001b8cee(param_1,local_110);
    }
  } while (local_110[0] != 2);
  uVar6 = 1;
LAB_001b9a64:
  FUN_001bc97e(auStack_f8);
  std::__cxx11::string::~string(asStack_e0);
  return uVar6;
}
