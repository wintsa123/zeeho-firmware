// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、std::__cxx11::string::string、FUN_001c0350、std::__cxx11::string::reserve、FUN_001c03d4，使用字符串 """，并访问全局量 LAB_001c08f8，按多分支选择处理路径。
// 名称：FUN_001c05e8
// 地址：0x1c05e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001c05e8(string *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  byte *local_b0;
  string asStack_ac [24];
  allocator aaStack_94 [4];
  string asStack_90 [24];
  string asStack_78 [24];
  allocator aaStack_60 [4];
  string asStack_5c [24];
  string asStack_44 [24];
  string asStack_2c [24];
  uint local_14;
  byte *local_10;
  int local_c;

  if (param_2 == (byte *)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,"",aaStack_94);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94);
  }
  else {
    cVar2 = FUN_001c0350(param_2,param_3);
    if (cVar2 == '\x01') {
      local_c = param_3 * 2 + 3;
      std::__cxx11::string::string(asStack_ac);
      std::__cxx11::string::reserve((uint)asStack_ac);
      std::__cxx11::string::operator+=(asStack_ac,"\"");
      local_10 = param_2 + param_3;
      for (local_b0 = param_2; local_10 != local_b0; local_b0 = local_b0 + 1) {
        bVar1 = *local_b0;
        if (bVar1 < 0x23) {
          if (bVar1 < 8) goto switchD_001c06fa_caseD_b;
          switch(bVar1) {
          case 8:
            std::__cxx11::string::operator+=(asStack_ac,"\\b");
            break;
          case 9:
            std::__cxx11::string::operator+=(asStack_ac,"\\t");
            break;
          case 10:
            std::__cxx11::string::operator+=(asStack_ac,"\\n");
            break;
          default:
            goto switchD_001c06fa_caseD_b;
          case 0xc:
            std::__cxx11::string::operator+=(asStack_ac,"\\f");
            break;
          case 0xd:
            std::__cxx11::string::operator+=(asStack_ac,"\\r");
            break;
          case 0x22:
            std::__cxx11::string::operator+=(asStack_ac,"\\\"");
          }
        }
        else {
          if (bVar1 == 0x5c) {
            std::__cxx11::string::operator+=(asStack_ac,"\\\\");
            goto LAB_001c08f8;
          }
switchD_001c06fa_caseD_b:
          local_14 = FUN_001c03d4(&local_b0,local_10);
          if ((local_14 < 0x80) && (0x1f < local_14)) {
            std::__cxx11::string::operator+=(asStack_ac,(char)local_14);
          }
          else if (local_14 < 0x10000) {
            std::__cxx11::string::operator+=(asStack_ac,"\\u");
            FUN_001c0538(asStack_5c,local_14);
            std::__cxx11::string::operator+=(asStack_ac,asStack_5c);
            std::__cxx11::string::~string(asStack_5c);
          }
          else {
            local_14 = local_14 - 0x10000;
            std::__cxx11::string::operator+=(asStack_ac,"\\u");
            FUN_001c0538(asStack_44,(local_14 >> 10) + 0xd800);
            std::__cxx11::string::operator+=(asStack_ac,asStack_44);
            std::__cxx11::string::~string(asStack_44);
            std::__cxx11::string::operator+=(asStack_ac,"\\u");
            FUN_001c0538(asStack_2c,(local_14 & 0x3ff) + 0xdc00);
            std::__cxx11::string::operator+=(asStack_ac,asStack_2c);
            std::__cxx11::string::~string(asStack_2c);
          }
        }
LAB_001c08f8:
      }
      std::__cxx11::string::operator+=(asStack_ac,"\"");
      std::__cxx11::string::string(param_1,asStack_ac);
      std::__cxx11::string::~string(asStack_ac);
    }
    else {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_78,"\"",aaStack_60);
      std::operator+(asStack_90,(char *)asStack_78);
      std::operator+(param_1,(char *)asStack_90);
      std::__cxx11::string::~string(asStack_90);
      std::__cxx11::string::~string(asStack_78);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    }
  }
  return param_1;
}
