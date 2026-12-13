// 功能：构造 failure 对象。
// 名称：failure
// 地址：0x41ca97d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios_base::failure::failure(std::string const&) */

failure * __thiscall std::ios_base::failure::failure(failure *this,string *param_1)

{
  *(undefined ***)this = &PTR__failure_41d639e8;
  std::string::string((string *)(this + 4),param_1);
  return this;
}
