// 功能：功能未能确认；可见对 crypto_init_spawn 的调用。
// 名称：crypto_init_spawn2
// 地址：0xc0505a14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_init_spawn2(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  if (((*(uint *)(param_2 + 0x10) ^ *(uint *)(param_4 + 0x20)) & *(uint *)(param_4 + 0x28)) == 0) {
    *(int *)(param_1 + 0x10) = param_4;
    uVar1 = crypto_init_spawn();
    return uVar1;
  }
  return 0xffffffea;
}
