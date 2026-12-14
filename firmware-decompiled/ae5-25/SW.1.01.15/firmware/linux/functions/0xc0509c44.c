// 功能：HMAC 密钥设置：对超长密钥先做 shash 摘要，生成 ipad（0x36）与 opad（0x5c）块，重置内外层 shash 状态。
// 名称：hmac_setkey
// 地址：0xc0509c44
// 组件：Linux
// 反编译器：Ghidra 12.2

int hmac_setkey(int param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  size_t __n;
  void *__dest;
  void *__dest_00;
  size_t sVar6;
  undefined1 uStack0000001f;

  iVar4 = *(int *)(param_1 + 0x60);
  uVar1 = *(uint *)(param_1 + 0x40);
  __n = *(size_t *)(iVar4 + 0x14);
  __dest_00 = (void *)(param_1 + 0x80 + *(uint *)(iVar4 + 0x1c) & ~*(uint *)(iVar4 + 0x1c));
  sVar6 = *(size_t *)(iVar4 + -0x40);
  __dest = (void *)((int)__dest_00 + *(int *)(iVar4 + -0x3c));
  piVar2 = *(int **)((int)__dest + *(int *)(iVar4 + -0x3c) + 0x3f & 0xffffffc0);
  piVar5 = (int *)((uint)(&uStack0000001f + -(*piVar2 + 0x7fU & 0xfffffff8)) & 0xffffffc0);
  *piVar5 = (int)piVar2;
  piVar5[1] = uVar1 & 0x200;
  if (__n < param_3) {
    iVar4 = crypto_shash_digest(piVar5,param_2,param_3,__dest_00);
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  else {
    mmiocpy(__dest_00,param_2,param_3);
    sVar6 = param_3;
  }
  if (__n != sVar6) {
    __memzero((int)__dest_00 + sVar6);
  }
  mmiocpy(__dest,__dest_00,__n);
  if (__n != 0) {
    iVar4 = (int)__dest_00 + (1 - (int)__dest);
    pbVar3 = (byte *)((int)__dest + -1);
    do {
      pbVar3[iVar4] = pbVar3[iVar4] ^ 0x36;
      pbVar3 = pbVar3 + 1;
      *pbVar3 = *pbVar3 ^ 0x5c;
    } while ((byte *)((__n - 1) + (int)__dest) != pbVar3);
  }
  if (-1 < *(int *)(*piVar5 + 0x40) << 0x1f) {
    iVar4 = (**(code **)(*(int *)(*piVar5 + 0x60) + -0x80))(piVar5);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = crypto_shash_update(piVar5,__dest_00,__n);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = (**(code **)(*(int *)(*piVar5 + 0x60) + -0x6c))(piVar5,__dest_00);
    if (iVar4 != 0) {
      return iVar4;
    }
    if (-1 < *(int *)(*piVar5 + 0x40) << 0x1f) {
      iVar4 = (**(code **)(*(int *)(*piVar5 + 0x60) + -0x80))(piVar5);
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = crypto_shash_update(piVar5,__dest,__n);
      if (iVar4 == 0) {
        iVar4 = (**(code **)(*(int *)(*piVar5 + 0x60) + -0x6c))(piVar5,__dest);
        return iVar4;
      }
      return iVar4;
    }
  }
  return -0x7e;
}
