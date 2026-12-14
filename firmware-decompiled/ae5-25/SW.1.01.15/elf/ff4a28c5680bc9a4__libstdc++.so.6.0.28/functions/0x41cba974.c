// 功能：实现 _M_gen_rand：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x634、0x7fffffff、0x80000000。
// 名称：_M_gen_rand
// 地址：0x41cba974
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::mersenne_twister_engine<unsigned int, 32u, 624u, 397u, 31u, 2567483615u, 11u, 4294967295u,
   7u, 2636928640u, 15u, 4022730752u, 18u, 1812433253u>::_M_gen_rand() */

void __thiscall
std::
mersenne_twister_engine<unsigned_int,32u,624u,397u,31u,2567483615u,11u,4294967295u,7u,2636928640u,15u,4022730752u,18u,1812433253u>
::_M_gen_rand(mersenne_twister_engine<unsigned_int,32u,624u,397u,31u,2567483615u,11u,4294967295u,7u,2636928640u,15u,4022730752u,18u,1812433253u>
              *this)

{
  mersenne_twister_engine<unsigned_int,32u,624u,397u,31u,2567483615u,11u,4294967295u,7u,2636928640u,15u,4022730752u,18u,1812433253u>
  *pmVar1;
  uint uVar2;
  mersenne_twister_engine<unsigned_int,32u,624u,397u,31u,2567483615u,11u,4294967295u,7u,2636928640u,15u,4022730752u,18u,1812433253u>
  *pmVar3;

  pmVar3 = this;
  do {
    pmVar1 = pmVar3 + 4;
    uVar2 = *(uint *)(pmVar3 + 0x634) ^
            (*(uint *)pmVar1 & 0x7fffffff | *(uint *)pmVar3 & 0x80000000) >> 1;
    if ((int)(*(uint *)pmVar1 << 0x1f) < 0) {
      uVar2 = uVar2 ^ 0x9908b0df;
    }
    *(uint *)pmVar3 = uVar2;
    pmVar3 = pmVar1;
  } while (this + 0x38c != pmVar1);
  pmVar3 = this + -4;
  do {
    pmVar1 = pmVar3 + 4;
    uVar2 = *(uint *)pmVar1 ^
            (*(uint *)(pmVar3 + 0x390) & 0x80000000 | *(uint *)(pmVar3 + 0x394) & 0x7fffffff) >> 1;
    if ((int)(*(uint *)(pmVar3 + 0x394) << 0x1f) < 0) {
      uVar2 = uVar2 ^ 0x9908b0df;
    }
    *(uint *)(pmVar3 + 0x390) = uVar2;
    pmVar3 = pmVar1;
  } while (this + 0x62c != pmVar1);
  uVar2 = *(uint *)(this + 0x630) ^
          (*(uint *)(this + 0x9bc) & 0x80000000 | *(uint *)this & 0x7fffffff) >> 1;
  if ((int)(*(uint *)this << 0x1f) < 0) {
    uVar2 = uVar2 ^ 0x9908b0df;
  }
  *(uint *)(this + 0x9bc) = uVar2;
  *(undefined4 *)(this + 0x9c0) = 0;
  return;
}
