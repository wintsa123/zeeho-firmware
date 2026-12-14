// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c463a、allocator、std::__cxx11::string::string、readValue、FUN_001bbfa6，使用字符串 "Exceeded stackLimit in readValue()."，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_001b6474
// 地址：0x1b6474
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_001b6474(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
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

  uVar2 = FUN_001c463a(param_1);
  if (1000 < uVar2) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_48,"Exceeded stackLimit in readValue().",aaStack_30);
                    /* WARNING: Subroutine does not return */
    FUN_001bbfa6(asStack_48);
  }
  FUN_001b67dc(param_1,&local_54);
  local_11 = 1;
  if ((*(char *)(param_1 + 0x98) == '\0') ||
     (cVar1 = std::__cxx11::string::empty(), cVar1 == '\x01')) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (bVar4) {
    uVar3 = FUN_001b7ff0(param_1);
    FUN_001bf5fa(uVar3,param_1 + 0x7c,0);
    std::__cxx11::string::clear();
  }
  switch(local_54) {
  case 1:
    local_11 = FUN_001b6f96(param_1,&local_54);
    uVar3 = FUN_001b7ff0(param_1);
    FUN_001bf6f4(uVar3,*(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x68));
    break;
  case 2:
  case 4:
  case 10:
    if (*(char *)(param_1 + 0x96) == '\0') goto switchD_001b6526_default;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -1;
    FUN_001bc4d0(auStack_b8,0);
    uVar3 = FUN_001b7ff0(param_1);
    FUN_001bca78(uVar3,auStack_b8);
    uVar3 = FUN_001b7ff0(param_1);
    FUN_001bf6d8(uVar3,(*(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x68)) + -1);
    uVar3 = FUN_001b7ff0(param_1);
    FUN_001bf6f4(uVar3,*(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x68));
    FUN_001bc97e(auStack_b8);
    break;
  case 3:
    local_11 = FUN_001b7330(param_1,&local_54);
    uVar3 = FUN_001b7ff0(param_1);
    FUN_001bf6f4(uVar3,*(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x68));
    break;
  case 5:
    local_11 = FUN_001b797c(param_1,&local_54);
    break;
  case 6:
    local_11 = FUN_001b74c4(param_1,&local_54);
    break;
  case 7:
    FUN_001bc782(auStack_70,1);
    uVar3 = FUN_001b7ff0(param_1);
    FUN_001bca78(uVar3,auStack_70);
    uVar3 = FUN_001b7ff0(param_1);
    FUN_001bf6d8(uVar3,local_50 - *(int *)(param_1 + 0x68));
    uVar3 = FUN_001b7ff0(param_1);
    FUN_001bf6f4(uVar3,local_4c - *(int *)(param_1 + 0x68));
    FUN_001bc97e(auStack_70);
    break;
  case 8:
    FUN_001bc782(auStack_88,0);
    uVar3 = FUN_001b7ff0(param_1);
    FUN_001bca78(uVar3,auStack_88);
    uVar3 = FUN_001b7ff0(param_1);
    FUN_001bf6d8(uVar3,local_50 - *(int *)(param_1 + 0x68));
    uVar3 = FUN_001b7ff0(param_1);
    FUN_001bf6f4(uVar3,local_4c - *(int *)(param_1 + 0x68));
    FUN_001bc97e(auStack_88);
    break;
  case 9:
    FUN_001bc4d0(auStack_a0,0);
    uVar3 = FUN_001b7ff0(param_1);
    FUN_001bca78(uVar3,auStack_a0);
    uVar3 = FUN_001b7ff0(param_1);
    FUN_001bf6d8(uVar3,local_50 - *(int *)(param_1 + 0x68));
    uVar3 = FUN_001b7ff0(param_1);
    FUN_001bf6f4(uVar3,local_4c - *(int *)(param_1 + 0x68));
    FUN_001bc97e(auStack_a0);
    break;
  default:
switchD_001b6526_default:
    uVar3 = FUN_001b7ff0(param_1);
    FUN_001bf6d8(uVar3,local_50 - *(int *)(param_1 + 0x68));
    uVar3 = FUN_001b7ff0(param_1);
    FUN_001bf6f4(uVar3,local_4c - *(int *)(param_1 + 0x68));
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              (asStack_2c,"Syntax error: value, object or array expected.",aaStack_14);
    uVar2 = FUN_001b7f08(param_1,asStack_2c,&local_54,0);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    return uVar2;
  }
  if (*(char *)(param_1 + 0x98) != '\0') {
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x70);
    uVar3 = FUN_001b7ff0(param_1);
    *(undefined4 *)(param_1 + 0x78) = uVar3;
  }
  return (uint)local_11;
}
