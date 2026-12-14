// 功能：实现 seed：处理相关业务逻辑；包含循环遍历，读写参数对象字段，使用常量 0x6c078965、0x270、0x9c0。
// 名称：seed
// 地址：0x41cba8d0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::mersenne_twister_engine<unsigned int, 32u, 624u, 397u, 31u, 2567483615u, 11u, 4294967295u,
   7u, 2636928640u, 15u, 4022730752u, 18u, 1812433253u>::seed(unsigned int) */

void __thiscall
std::
mersenne_twister_engine<unsigned_int,32u,624u,397u,31u,2567483615u,11u,4294967295u,7u,2636928640u,15u,4022730752u,18u,1812433253u>
::seed(mersenne_twister_engine<unsigned_int,32u,624u,397u,31u,2567483615u,11u,4294967295u,7u,2636928640u,15u,4022730752u,18u,1812433253u>
       *this,uint param_1)

{
  mersenne_twister_engine<unsigned_int,32u,624u,397u,31u,2567483615u,11u,4294967295u,7u,2636928640u,15u,4022730752u,18u,1812433253u>
  *pmVar1;
  int iVar2;

  iVar2 = 1;
  *(uint *)this = param_1;
  pmVar1 = this;
  do {
    param_1 = (param_1 ^ param_1 >> 0x1e) * 0x6c078965 + iVar2;
    iVar2 = iVar2 + 1;
    pmVar1 = pmVar1 + 4;
    *(uint *)pmVar1 = param_1;
  } while (iVar2 != 0x270);
  *(undefined4 *)(this + 0x9c0) = 0x270;
  return;
}
