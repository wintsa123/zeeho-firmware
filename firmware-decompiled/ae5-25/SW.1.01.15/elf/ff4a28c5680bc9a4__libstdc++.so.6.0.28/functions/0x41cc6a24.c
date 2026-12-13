// 功能：构造 stringbuf 对象。
// 名称：stringbuf
// 地址：0x41cc6a24
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::stringbuf::stringbuf(std::stringbuf&&) */

stringbuf * __thiscall std::stringbuf::stringbuf(stringbuf *this,stringbuf *param_1)

{
  undefined4 uVar1;

  streambuf::streambuf((streambuf *)this,(streambuf *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined ***)this = &PTR__stringbuf_41d64da8;
  *(undefined4 *)(this + 0x24) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = 0x41d6af20;
  _M_sync(param_1,std::string::_Rep::_S_empty_rep_storage + 0xc,0,0);
  return this;
}
