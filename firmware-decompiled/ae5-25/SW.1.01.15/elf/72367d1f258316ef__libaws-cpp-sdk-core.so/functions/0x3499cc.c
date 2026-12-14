// 功能：PathUtils::GetFileNameFromPathWithExt：在原路径中找最后一个 '/' 或 '\\'，用 substr 取分隔符后的文件名（无分隔符取整串）。
// 名称：GetFileNameFromPathWithExt
// 地址：0x3499cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::PathUtils::GetFileNameFromPathWithExt(std::__cxx11::string const&) */

PathUtils * __thiscall
Aws::Utils::PathUtils::GetFileNameFromPathWithExt(PathUtils *this,string *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = std::__cxx11::string::size();
  if (iVar1 == 0) {
    std::__cxx11::string::string((string *)this,param_1);
  }
  else {
    iVar1 = std::__cxx11::string::find_last_of((char)param_1,0x2f);
    iVar2 = std::__cxx11::string::size();
    if (iVar1 == iVar2 + -1) {
      std::__cxx11::string::string((string *)this);
    }
    else {
      std::__cxx11::string::size();
      std::__cxx11::string::substr((uint)this,(uint)param_1);
    }
  }
  return this;
}
