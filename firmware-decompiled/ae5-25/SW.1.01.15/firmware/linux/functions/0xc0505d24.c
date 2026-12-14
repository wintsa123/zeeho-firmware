// 功能：由 spawn 派生并分配 TFM：调用 crypto_spawn_alg 取得派生算法，检查其类型/掩码兼容性（不匹配返回 -EINVAL），调用 __crypto_alloc_tfm 创建 TFM，最后 crypto_mod_put 释放算法引用并返回 TFM 或错误。
// 名称：crypto_spawn_tfm
// 地址：0xc0505d24
// 组件：Linux
// 反编译器：Ghidra 12.2

uint crypto_spawn_tfm(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = crypto_spawn_alg();
  if (0xfffff000 < uVar1) {
    return uVar1;
  }
  if (((*(uint *)(uVar1 + 0x10) ^ param_2) & param_3) == 0) {
    uVar2 = __crypto_alloc_tfm(uVar1,param_2,param_3);
    if (uVar2 < 0xfffff001) {
      return uVar2;
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  crypto_mod_put(uVar1);
  return uVar2;
}
