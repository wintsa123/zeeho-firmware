// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::reserve、allocator、std::__cxx11::string::string、FUN_001ba6bc、std::__cxx11::string::~string，使用字符串 "Empty escape sequence in string"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_001ba1d2
// 地址：0x1ba1d2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ba1d2(undefined4 param_1,int param_2,string *param_3)

{
  char cVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 local_6c;
  byte *local_68;
  string asStack_64 [24];
  allocator aaStack_4c [4];
  string asStack_48 [24];
  string asStack_30 [24];
  allocator aaStack_18 [2];
  byte local_16;
  byte local_15;
  byte *local_14;

  std::__cxx11::string::reserve((uint)param_3);
  local_68 = (byte *)(*(int *)(param_2 + 4) + 1);
  local_14 = (byte *)(*(int *)(param_2 + 8) + -1);
  while( true ) {
    while( true ) {
      if (local_14 == local_68) {
        return 1;
      }
      pbVar3 = local_68 + 1;
      local_15 = *local_68;
      if (local_15 == 0x22) {
        return 1;
      }
      if (local_15 == 0x5c) break;
      local_68 = pbVar3;
      std::__cxx11::string::operator+=(param_3,local_15);
    }
    if (local_14 == pbVar3) {
      local_68 = pbVar3;
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_64,"Empty escape sequence in string",aaStack_4c);
      uVar2 = FUN_001ba6bc(param_1,asStack_64,param_2,local_68);
      std::__cxx11::string::~string(asStack_64);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
      return uVar2;
    }
    local_68 = local_68 + 2;
    local_16 = *pbVar3;
    if (0x75 < local_16) break;
    if (local_16 < 0x5c) {
      if (local_16 == 0x22) {
        std::__cxx11::string::operator+=(param_3,'\"');
      }
      else {
        if (local_16 != 0x2f) break;
        std::__cxx11::string::operator+=(param_3,'/');
      }
    }
    else {
      switch(local_16) {
      case 0x5c:
        std::__cxx11::string::operator+=(param_3,'\\');
        break;
      default:
        goto switchD_001ba2ac_caseD_5d;
      case 0x62:
        std::__cxx11::string::operator+=(param_3,'\b');
        break;
      case 0x66:
        std::__cxx11::string::operator+=(param_3,'\f');
        break;
      case 0x6e:
        std::__cxx11::string::operator+=(param_3,'\n');
        break;
      case 0x72:
        std::__cxx11::string::operator+=(param_3,'\r');
        break;
      case 0x74:
        std::__cxx11::string::operator+=(param_3,'\t');
        break;
      case 0x75:
        cVar1 = FUN_001ba41c(param_1,param_2,&local_68,local_14,&local_6c);
        if (cVar1 != '\x01') {
          return 0;
        }
        FUN_001b5e0c(asStack_48,local_6c);
        std::__cxx11::string::operator+=(param_3,asStack_48);
        std::__cxx11::string::~string(asStack_48);
      }
    }
  }
switchD_001ba2ac_caseD_5d:
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_30,"Bad escape sequence in string",aaStack_18);
  uVar2 = FUN_001ba6bc(param_1,asStack_30,param_2,local_68);
  std::__cxx11::string::~string(asStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  return uVar2;
}
