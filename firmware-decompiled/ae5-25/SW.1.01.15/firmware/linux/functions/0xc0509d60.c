// 功能：HMAC finup：对输入数据做内层 finup 得到内层摘要，再用 opad 初始化外层 shash 并输出最终摘要。
// 名称：hmac_finup
// 地址：0xc0509d60
// 组件：Linux
// 反编译器：Ghidra 12.2

int hmac_finup(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  piVar2 = param_1 + 0x10;
  iVar1 = *param_1;
  iVar6 = *(int *)(iVar1 + 0x60);
  uVar5 = *(undefined4 *)(iVar6 + -0x40);
  iVar4 = *(int *)(iVar6 + -0x3c);
  uVar3 = *(uint *)(iVar6 + 0x1c);
  param_1[0x11] = param_1[1] & 0x200;
  iVar6 = crypto_shash_finup(piVar2);
  if (iVar6 == 0) {
    if (*(int *)(param_1[0x10] + 0x40) << 0x1f < 0) {
      iVar6 = -0x7e;
    }
    else {
      iVar6 = (**(code **)(*(int *)(param_1[0x10] + 0x60) + -0x68))
                        (piVar2,(iVar1 + 0x80 + uVar3 & ~uVar3) + iVar4);
      if (iVar6 == 0) {
        iVar6 = crypto_shash_finup(piVar2,param_4,uVar5,param_4);
        return iVar6;
      }
    }
  }
  return iVar6;
}
