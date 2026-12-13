// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：GetNameForEventHeaderType[abi:cxx11]
// 地址：0x363c48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventHeaderValue::GetNameForEventHeaderType[abi:cxx11](Aws::Utils::Event::EventHeaderValue::EventHeaderType)
    */

EventHeaderValue * __thiscall
Aws::Utils::Event::EventHeaderValue::GetNameForEventHeaderType_abi_cxx11_
          (EventHeaderValue *this,undefined4 param_2)

{
  allocator aaStack_34 [4];
  allocator aaStack_30 [4];
  allocator aaStack_2c [4];
  allocator aaStack_28 [4];
  allocator aaStack_24 [4];
  allocator aaStack_20 [4];
  allocator aaStack_1c [4];
  allocator aaStack_18 [4];
  allocator aaStack_14 [4];
  allocator aaStack_10 [4];
  allocator aaStack_c [4];

  switch(param_2) {
  case 0:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"BOOL_TRUE",aaStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
    break;
  case 1:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"BOOL_FALSE",aaStack_30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    break;
  case 2:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"BYTE",aaStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
    break;
  case 3:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"INT16",aaStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    break;
  case 4:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"INT32",aaStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    break;
  case 5:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"INT64",aaStack_20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    break;
  case 6:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"BYTE_BUF",aaStack_1c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    break;
  case 7:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"STRING",aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    break;
  case 8:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"TIMESTAMP",aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    break;
  case 9:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"UUID",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    break;
  default:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"UNKNOWN",aaStack_c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  return this;
}
