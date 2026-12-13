// 功能：功能未能确认；可见对 remove_filename 的调用。
// 名称：replace_filename
// 地址：0x41d36fc8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::path::replace_filename(std::filesystem::path const&) */

path * __thiscall std::filesystem::path::replace_filename(path *this,path *param_1)

{
  remove_filename(this);
  operator/=(this,param_1);
  return this;
}
