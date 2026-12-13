// 功能：mersenne_twister_engine：执行函数调用运算。
// 名称：operator()
// 地址：0x41cbaa48
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::mersenne_twister_engine<unsigned int, 32u, 624u, 397u, 31u, 2567483615u, 11u, 4294967295u,
   7u, 2636928640u, 15u, 4022730752u, 18u, 1812433253u>::TEMPNAMEPLACEHOLDERVALUE() */

uint __thiscall
std::
mersenne_twister_engine<unsigned_int,32u,624u,397u,31u,2567483615u,11u,4294967295u,7u,2636928640u,15u,4022730752u,18u,1812433253u>
::operator()(mersenne_twister_engine<unsigned_int,32u,624u,397u,31u,2567483615u,11u,4294967295u,7u,2636928640u,15u,4022730752u,18u,1812433253u>
             *this)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(this + 0x9c0);
  if (0x26f < uVar2) {
    _M_gen_rand(this);
    uVar2 = *(uint *)(this + 0x9c0);
  }
  uVar1 = *(uint *)(this + uVar2 * 4) ^ *(uint *)(this + uVar2 * 4) >> 0xb;
  *(uint *)(this + 0x9c0) = uVar2 + 1;
  uVar1 = uVar1 ^ (uVar1 & 0x13a58ad) << 7;
  uVar1 = (uVar1 & 0x1df8c) << 0xf ^ uVar1;
  return uVar1 ^ uVar1 >> 0x12;
}
