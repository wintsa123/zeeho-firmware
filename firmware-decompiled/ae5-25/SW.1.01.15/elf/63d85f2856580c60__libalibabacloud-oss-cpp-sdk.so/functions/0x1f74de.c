// 功能：实现 RangeToString[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::InputFormat::RangeToString_abi_cxx11_、allocator、std::__cxx11::string::string、FUN_001f715c、std::__cxx11::string::~string，使用字符串 "split-range="，根据条件分支处理，读写参数对象字段。
// 名称：RangeToString[abi:cxx11]
// 地址：0x1f74de
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InputFormat::RangeToString[abi:cxx11]() const */

string * AlibabaCloud::OSS::InputFormat::RangeToString_abi_cxx11_(void)

{
  string *in_r0;
  int in_r1;
  allocator aaStack_48 [4];
  string asStack_44 [24];
  allocator aaStack_2c [4];
  string asStack_28 [24];
  allocator aaStack_10 [4];
  allocator aaStack_c [4];

  if ((*(char *)(in_r1 + 8) == '\0') || (*(char *)(in_r1 + 0x20) == '\0')) {
    if (*(char *)(in_r1 + 8) == '\0') {
      if (*(char *)(in_r1 + 0x20) == '\0') {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(in_r0,"",aaStack_c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
      }
      else {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_28,"split-range=",aaStack_10);
        FUN_001f715c(in_r0,asStack_28,*(undefined1 *)(in_r1 + 0x20),in_r1 + 0x28);
        std::__cxx11::string::~string(asStack_28);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
      }
    }
    else {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_44,"line-range=",aaStack_2c);
      FUN_001f715c(in_r0,asStack_44,*(undefined1 *)(in_r1 + 8),in_r1 + 0x10);
      std::__cxx11::string::~string(asStack_44);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
    }
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(in_r0,"",aaStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  }
  return in_r0;
}
