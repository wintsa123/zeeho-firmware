// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：GetContentType[abi:cxx11]
// 地址：0x32bd1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpResponse::GetContentType[abi:cxx11]() const */

undefined4 __thiscall Aws::Http::HttpResponse::GetContentType_abi_cxx11_(HttpResponse *this)

{
  undefined4 uVar1;
  code *pcVar2;
  string asStack_2c [24];
  allocator aaStack_14 [4];

  pcVar2 = *(code **)(*(int *)this + 0x18);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"content-type",aaStack_14);
  uVar1 = (*pcVar2)(this,asStack_2c);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return uVar1;
}
