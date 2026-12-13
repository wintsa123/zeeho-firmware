// 功能：构造 ios_base 对象。
// 名称：ios_base
// 地址：0x41cba398
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios_base::ios_base() */

ios_base * __thiscall std::ios_base::ios_base(ios_base *this)

{
  ios_base *piVar1;

  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__ios_base_41d64488;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  piVar1 = this + 0x24;
  do {
    *(undefined4 *)piVar1 = 0;
    *(undefined4 *)(piVar1 + 4) = 0;
    piVar1 = piVar1 + 8;
  } while (this + 100 != piVar1);
  *(ios_base **)(this + 0x68) = this + 0x24;
  *(undefined4 *)(this + 100) = 8;
  locale::locale((locale *)(this + 0x6c));
  return this;
}
