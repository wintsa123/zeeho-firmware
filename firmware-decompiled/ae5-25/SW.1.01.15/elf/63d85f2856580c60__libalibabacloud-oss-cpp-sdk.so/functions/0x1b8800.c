// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c463a、allocator、std::__cxx11::string::string、readValue、FUN_001bbfa6，使用字符串 "Exceeded stackLimit in readValue()."，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_001b8800
// 地址：0x1b8800
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_001b8800(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  undefined4 extraout_s1;
  undefined1 auStack_100 [24];
  undefined1 auStack_e8 [24];
  undefined1 auStack_d0 [24];
  undefined1 auStack_b8 [24];
  undefined1 auStack_a0 [24];
  undefined1 auStack_88 [24];
  undefined1 auStack_70 [28];
  undefined4 local_54;
  int local_50;
  int local_4c;
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [3];
  byte local_11;

  iVar2 = FUN_001c463a(param_1);
  if (*(int *)(param_1 + 0x9c) < iVar2) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_48,"Exceeded stackLimit in readValue().",aaStack_30);
                    /* WARNING: Subroutine does not return */
    FUN_001bbfa6(asStack_48);
  }
  FUN_001b8cb8(param_1,&local_54);
  local_11 = 1;
  if ((*(char *)(param_1 + 0xa0) == '\0') ||
     (cVar1 = std::__cxx11::string::empty(), cVar1 == '\x01')) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if (bVar5) {
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bf5fa(uVar3,param_1 + 0x7c,0);
    std::__cxx11::string::clear();
  }
  switch(local_54) {
  case 1:
    local_11 = FUN_001b9606(param_1,&local_54);
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bf6f4(uVar3,*(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x68));
    break;
  case 2:
  case 4:
  case 0xd:
    if (*(char *)(param_1 + 0x96) == '\0') goto switchD_001b88bc_default;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -1;
    FUN_001bc4d0(auStack_100,0);
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bca78(uVar3,auStack_100);
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bf6d8(uVar3,(*(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x68)) + -1);
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bf6f4(uVar3,*(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x68));
    FUN_001bc97e(auStack_100);
    break;
  case 3:
    local_11 = FUN_001b9a9c(param_1,&local_54);
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bf6f4(uVar3,*(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x68));
    break;
  case 5:
    local_11 = FUN_001ba130(param_1,&local_54);
    break;
  case 6:
    local_11 = FUN_001b9c30(param_1,&local_54);
    break;
  case 7:
    FUN_001bc782(auStack_70,1);
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bca78(uVar3,auStack_70);
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bf6d8(uVar3,local_50 - *(int *)(param_1 + 0x68));
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bf6f4(uVar3,local_4c - *(int *)(param_1 + 0x68));
    FUN_001bc97e(auStack_70);
    break;
  case 8:
    FUN_001bc782(auStack_88,0);
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bca78(uVar3,auStack_88);
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bf6d8(uVar3,local_50 - *(int *)(param_1 + 0x68));
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bf6f4(uVar3,local_4c - *(int *)(param_1 + 0x68));
    FUN_001bc97e(auStack_88);
    break;
  case 9:
    FUN_001bc4d0(auStack_a0,0);
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bca78(uVar3,auStack_a0);
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bf6d8(uVar3,local_50 - *(int *)(param_1 + 0x68));
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bf6f4(uVar3,local_4c - *(int *)(param_1 + 0x68));
    FUN_001bc97e(auStack_a0);
    break;
  case 10:
    uVar3 = std::numeric_limits<double>::quiet_NaN();
    FUN_001bc644(uVar3,auStack_b8);
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bca78(uVar3,auStack_b8);
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bf6d8(uVar3,local_50 - *(int *)(param_1 + 0x68));
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bf6f4(uVar3,local_4c - *(int *)(param_1 + 0x68));
    FUN_001bc97e(auStack_b8);
    break;
  case 0xb:
    uVar3 = std::numeric_limits<double>::infinity();
    FUN_001bc644(uVar3,auStack_d0);
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bca78(uVar3,auStack_d0);
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bf6d8(uVar3,local_50 - *(int *)(param_1 + 0x68));
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bf6f4(uVar3,local_4c - *(int *)(param_1 + 0x68));
    FUN_001bc97e(auStack_d0);
    break;
  case 0xc:
    uVar3 = std::numeric_limits<double>::infinity();
    FUN_001bc644(SUB84(-(double)CONCAT44(extraout_s1,uVar3),0),auStack_e8);
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bca78(uVar3,auStack_e8);
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bf6d8(uVar3,local_50 - *(int *)(param_1 + 0x68));
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bf6f4(uVar3,local_4c - *(int *)(param_1 + 0x68));
    FUN_001bc97e(auStack_e8);
    break;
  default:
switchD_001b88bc_default:
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bf6d8(uVar3,local_50 - *(int *)(param_1 + 0x68));
    uVar3 = FUN_001ba7a4(param_1);
    FUN_001bf6f4(uVar3,local_4c - *(int *)(param_1 + 0x68));
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              (asStack_2c,"Syntax error: value, object or array expected.",aaStack_14);
    uVar4 = FUN_001ba6bc(param_1,asStack_2c,&local_54,0);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    return uVar4;
  }
  if (*(char *)(param_1 + 0xa0) != '\0') {
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x70);
    uVar3 = FUN_001ba7a4(param_1);
    *(undefined4 *)(param_1 + 0x78) = uVar3;
  }
  return (uint)local_11;
}
