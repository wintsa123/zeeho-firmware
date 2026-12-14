// 功能：分配可由名称查找的基础 TFM：循环 crypto_alg_mod_lookup 与 __crypto_alloc_tfm，若返回 -EAGAIN 且进程可接收信号则转为 -EINTR，失败时释放 alg 引用并返回错误。
// 名称：crypto_alloc_base
// 地址：0xc05053e8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint crypto_alloc_base(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_20;

  uStack_20 = param_4;
  while( true ) {
    uVar1 = crypto_alg_mod_lookup(param_1,param_2,param_3);
    uVar2 = uVar1;
    if (uVar1 < 0xfffff001) {
      uVar2 = __crypto_alloc_tfm(uVar1,param_2,param_3);
      if (uVar2 < 0xfffff001) {
        return uVar2;
      }
      crypto_mod_put(uVar1);
    }
    if (uVar2 != 0xfffffff5) break;
    iVar3 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
    if ((**(int **)(iVar3 + 4) << 0x1f < 0) && (*(int *)(iVar3 + 0x360) << 0x17 < 0)) {
      return 0xfffffffc;
    }
  }
  return uVar2;
}
