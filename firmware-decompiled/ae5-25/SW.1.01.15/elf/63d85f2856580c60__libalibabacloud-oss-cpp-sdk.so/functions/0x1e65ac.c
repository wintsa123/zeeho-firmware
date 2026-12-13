// 功能：GeneratePresignedUrlRequest：设置 RequestPayer。
// 名称：setRequestPayer
// 地址：0x1e65ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GeneratePresignedUrlRequest::setRequestPayer(AlibabaCloud::OSS::RequestPayer)
    */

void __thiscall
AlibabaCloud::OSS::GeneratePresignedUrlRequest::setRequestPayer
          (GeneratePresignedUrlRequest *this,int param_2)

{
  string *this_00;
  undefined4 uVar1;
  string asStack_44 [24];
  allocator aaStack_2c [4];
  string asStack_28 [28];

  if (param_2 == 2) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_44,"x-oss-request-payer",aaStack_2c);
    this_00 = (string *)
              std::
              map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                            *)(this + 100),asStack_44);
    uVar1 = FUN_0022c9b8(2);
    FUN_0022a6bc(asStack_28,uVar1);
    std::__cxx11::string::operator=(this_00,asStack_28);
    std::__cxx11::string::~string(asStack_28);
    std::__cxx11::string::~string(asStack_44);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  }
  return;
}
