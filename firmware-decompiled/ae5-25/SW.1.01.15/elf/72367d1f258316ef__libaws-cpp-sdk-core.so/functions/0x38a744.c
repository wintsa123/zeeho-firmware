// 功能：功能未能确认；可见对 cbegin、cend 的调用。
// 名称：GetSize
// 地址：0x38a744
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::Standard::StandardHttpRequest::GetSize() const */

undefined8 __thiscall Aws::Http::Standard::StandardHttpRequest::GetSize(StandardHttpRequest *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 local_18;

  local_18 = 0;
  uVar1 = std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::cbegin((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)(this + 0x118));
  uVar2 = std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::cend((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)(this + 0x118));
  FUN_0039eed4(uVar1,uVar2,&local_18);
  return local_18;
}
