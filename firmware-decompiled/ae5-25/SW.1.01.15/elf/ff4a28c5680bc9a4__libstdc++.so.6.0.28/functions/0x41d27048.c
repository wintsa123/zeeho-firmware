// 功能：功能未能确认；可见对 lexically_relative 的调用。
// 名称：lexically_proximate
// 地址：0x41d27048
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::lexically_proximate(std::filesystem::__cxx11::path const&) const
    */

path * __thiscall std::filesystem::__cxx11::path::lexically_proximate(path *this,path *param_1)

{
  lexically_relative(this);
  if (*(int *)(this + 4) == 0) {
    operator=(this,param_1);
    return this;
  }
  return this;
}
