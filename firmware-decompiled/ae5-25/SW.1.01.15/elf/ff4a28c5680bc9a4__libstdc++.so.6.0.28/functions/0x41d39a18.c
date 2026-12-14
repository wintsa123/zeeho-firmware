// 功能：实现 lexically_proximate：处理相关业务逻辑；调用 std::filesystem::path::lexically_proximate、lexically_relative，根据条件分支处理，返回处理结果。
// 名称：lexically_proximate
// 地址：0x41d39a18
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::path::lexically_proximate(std::filesystem::path const&) const */

path * __thiscall std::filesystem::path::lexically_proximate(path *this,path *param_1)

{
  lexically_relative(this);
  if (*(int *)(*(int *)this + -0xc) == 0) {
    operator=(this,param_1);
    return this;
  }
  return this;
}
