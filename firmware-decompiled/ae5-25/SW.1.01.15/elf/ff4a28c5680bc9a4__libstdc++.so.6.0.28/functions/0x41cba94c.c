// 功能：构造 mersenne_twister_engine 对象。
// 名称：mersenne_twister_engine
// 地址：0x41cba94c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::mersenne_twister_engine<unsigned int, 32u, 624u, 397u, 31u, 2567483615u, 11u, 4294967295u,
   7u, 2636928640u, 15u, 4022730752u, 18u, 1812433253u>::mersenne_twister_engine(unsigned int) */

mersenne_twister_engine<unsigned_int,32u,624u,397u,31u,2567483615u,11u,4294967295u,7u,2636928640u,15u,4022730752u,18u,1812433253u>
* __thiscall
std::
mersenne_twister_engine<unsigned_int,32u,624u,397u,31u,2567483615u,11u,4294967295u,7u,2636928640u,15u,4022730752u,18u,1812433253u>
::mersenne_twister_engine
          (mersenne_twister_engine<unsigned_int,32u,624u,397u,31u,2567483615u,11u,4294967295u,7u,2636928640u,15u,4022730752u,18u,1812433253u>
           *this,uint param_1)

{
  seed(this,param_1);
  return this;
}
