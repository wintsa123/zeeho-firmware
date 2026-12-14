// 功能：MT19937-64 _M_gen_rand：对 312 个状态字执行带 0x7fffffff/0x80000000 掩码与 0xb5026f5aa96619e9 条件异或的扭转运算，生成新状态并把索引重置为 0。
// 名称：_M_gen_rand
// 地址：0x34e938
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::mersenne_twister_engine<unsigned long long, 64u, 312u, 156u, 31u, 13043109905998158313ull,
   29u, 6148914691236517205ull, 17u, 8202884508482404352ull, 37u, 18444473444759240704ull, 43u,
   6364136223846793005ull>::_M_gen_rand() */

void __thiscall
std::
mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
::_M_gen_rand(mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
              *this)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_18;
  uint local_14;

  for (local_14 = 0; local_14 < 0x9c; local_14 = local_14 + 1) {
    uVar4 = *(uint *)(this + local_14 * 8 + 4);
    uVar2 = *(uint *)(this + (local_14 + 0x9c) * 8 + 4);
    if ((*(uint *)(this + (local_14 + 1) * 8) & 1) == 0) {
      uVar1 = 0;
      uVar3 = 0;
    }
    else {
      uVar1 = 0xa96619e9;
      uVar3 = 0xb5026f5a;
    }
    *(uint *)(this + local_14 * 8) =
         ((*(uint *)(this + (local_14 + 1) * 8) & 0x7fffffff |
          *(uint *)(this + local_14 * 8) & 0x80000000) >> 1 | uVar4 << 0x1f) ^
         *(uint *)(this + (local_14 + 0x9c) * 8) ^ uVar1;
    *(uint *)(this + local_14 * 8 + 4) = uVar4 >> 1 ^ uVar2 ^ uVar3;
  }
  for (local_18 = 0x9c; local_18 < 0x137; local_18 = local_18 + 1) {
    uVar4 = *(uint *)(this + local_18 * 8 + 4);
    uVar2 = *(uint *)(this + (local_18 - 0x9c) * 8 + 4);
    if ((*(uint *)(this + (local_18 + 1) * 8) & 1) == 0) {
      uVar1 = 0;
      uVar3 = 0;
    }
    else {
      uVar1 = 0xa96619e9;
      uVar3 = 0xb5026f5a;
    }
    *(uint *)(this + local_18 * 8) =
         ((*(uint *)(this + (local_18 + 1) * 8) & 0x7fffffff |
          *(uint *)(this + local_18 * 8) & 0x80000000) >> 1 | uVar4 << 0x1f) ^
         *(uint *)(this + (local_18 - 0x9c) * 8) ^ uVar1;
    *(uint *)(this + local_18 * 8 + 4) = uVar4 >> 1 ^ uVar2 ^ uVar3;
  }
  if ((*(uint *)this & 1) == 0) {
    uVar2 = 0;
    uVar4 = 0;
  }
  else {
    uVar2 = 0xa96619e9;
    uVar4 = 0xb5026f5a;
  }
  *(uint *)(this + 0x9b8) =
       ((*(uint *)this & 0x7fffffff | *(uint *)(this + 0x9b8) & 0x80000000) >> 1 |
       *(uint *)(this + 0x9bc) << 0x1f) ^ *(uint *)(this + 0x4d8) ^ uVar2;
  *(uint *)(this + 0x9bc) = *(uint *)(this + 0x9bc) >> 1 ^ *(uint *)(this + 0x4dc) ^ uVar4;
  *(undefined4 *)(this + 0x9c0) = 0;
  return;
}
