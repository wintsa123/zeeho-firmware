// 功能：UUID::PseudoRandomUUID：惰性初始化线程局部 mt19937_64 后取两次 64 位输出填充 16 字节，设置版本 4 与变体位并构造返回 UUID。
// 名称：PseudoRandomUUID
// 地址：0x34e3c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::UUID::PseudoRandomUUID() */

UUID * __thiscall Aws::Utils::UUID::PseudoRandomUUID(UUID *this)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
  *pmVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  uchar local_24 [6];
  byte bStack_1e;
  undefined1 uStack_1d;
  uint uStack_1c;
  undefined4 uStack_18;
  uint local_14;

  puVar1 = (uint *)__tls_get_addr(&PTR_006709a8);
  if ((*puVar1 & 1) == 0) {
    uVar2 = FUN_0034e27c();
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006709a0);
    *puVar3 = uVar2;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006709a8);
    *puVar3 = 1;
  }
  puVar1 = (uint *)__tls_get_addr(&PTR_006709b8);
  if ((*puVar1 & 1) == 0) {
    puVar1 = (uint *)__tls_get_addr(&PTR_006709a0);
    uVar5 = *puVar1;
    pmVar4 = (mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
              *)__tls_get_addr(&PTR_006709b0);
    std::
    mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
    ::mersenne_twister_engine(pmVar4,(ulonglong)uVar5);
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006709b8);
    *puVar3 = 1;
  }
  local_24[0] = '\0';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = '\0';
  local_24[5] = '\0';
  bStack_1e = 0;
  uStack_1d = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  for (local_14 = 0; local_14 < 2; local_14 = local_14 + 1) {
    iVar6 = local_14 * 8;
    pmVar4 = (mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
              *)__tls_get_addr(&PTR_006709b0);
    uVar7 = std::
            mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
            ::operator()(pmVar4);
    *(int *)(local_24 + iVar6) = (int)uVar7;
    *(int *)(local_24 + iVar6 + 4) = (int)((ulonglong)uVar7 >> 0x20);
  }
  bStack_1e = bStack_1e & 0xf | 0x40;
  uStack_1c = uStack_1c & 0xffffff3f | 0x80;
  UUID(this,local_24);
  return this;
}
