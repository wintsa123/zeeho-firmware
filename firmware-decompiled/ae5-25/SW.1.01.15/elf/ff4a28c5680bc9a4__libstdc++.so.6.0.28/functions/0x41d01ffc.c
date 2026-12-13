// 功能：构造 stringbuf 对象。
// 名称：stringbuf
// 地址：0x41d01ffc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::stringbuf(std::__cxx11::stringbuf&&,
   std::__cxx11::stringbuf::__xfer_bufptrs&&) */

stringbuf * __thiscall
std::__cxx11::stringbuf::stringbuf(stringbuf *this,stringbuf *param_1,__xfer_bufptrs *param_2)

{
  stringbuf *psVar1;
  stringbuf *psVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  streambuf::streambuf((streambuf *)this,(streambuf *)param_1);
  uVar5 = *(undefined4 *)(param_1 + 0x20);
  psVar1 = param_1 + 0x2c;
  *(stringbuf **)(this + 0x24) = this + 0x2c;
  psVar2 = *(stringbuf **)(param_1 + 0x24);
  *(undefined4 *)(this + 0x20) = uVar5;
  *(undefined ***)this = &PTR__stringbuf_41d6656c;
  if (psVar2 == psVar1) {
    uVar4 = *(undefined4 *)(param_1 + 0x30);
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    uVar3 = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)psVar1;
    *(undefined4 *)(this + 0x30) = uVar4;
    *(undefined4 *)(this + 0x34) = uVar5;
    *(undefined4 *)(this + 0x38) = uVar3;
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x2c);
    *(stringbuf **)(this + 0x24) = psVar2;
    *(undefined4 *)(this + 0x2c) = uVar5;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x28);
  *(stringbuf **)(param_1 + 0x24) = psVar1;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(this + 0x28) = uVar5;
  param_1[0x2c] = (stringbuf)0x0;
  return this;
}
