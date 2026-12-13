// 功能：功能未能确认；可见对 crypto_shash_final、crypto_shash_finup 的调用。
// 名称：hmac_final
// 地址：0xc0509dc8
// 组件：Linux
// 反编译器：Ghidra 12.2

int hmac_final(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  piVar2 = param_1 + 0x10;
  iVar6 = *param_1;
  iVar1 = *(int *)(iVar6 + 0x60);
  uVar4 = *(undefined4 *)(iVar1 + -0x40);
  iVar5 = *(int *)(iVar1 + -0x3c);
  uVar3 = *(uint *)(iVar1 + 0x1c);
  param_1[0x11] = param_1[1] & 0x200;
  iVar1 = crypto_shash_final(piVar2);
  if (iVar1 == 0) {
    if (*(int *)(param_1[0x10] + 0x40) << 0x1f < 0) {
      iVar1 = -0x7e;
    }
    else {
      iVar1 = (**(code **)(*(int *)(param_1[0x10] + 0x60) + -0x68))
                        (piVar2,(iVar6 + 0x80 + uVar3 & ~uVar3) + iVar5);
      if (iVar1 == 0) {
        iVar1 = crypto_shash_finup(piVar2,param_2,uVar4,param_2);
        return iVar1;
      }
    }
  }
  return iVar1;
}
