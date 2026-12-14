// 功能：实现 BN_nist_mod_192：处理相关业务逻辑；调用 BN_is_negative、BN_ucmp、BN_nnmod、BN_set_word、BN_copy，操作全局量 DAT_001c6e48、DAT_001c6e34，根据条件分支处理，读写参数对象字段。
// 名称：BN_nist_mod_192
// 地址：0x928c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_nist_mod_192(BIGNUM *r,BIGNUM *a,BIGNUM *p,BN_CTX *ctx)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  BIGNUM *pBVar4;
  size_t __n;
  ulong *puVar5;
  ulong *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined1 auStack_38 [24];

  puVar2 = &local_50;
  puVar6 = a->d;
  iVar9 = a->top;
  iVar1 = BN_is_negative(a);
  if ((iVar1 != 0) || (iVar1 = BN_ucmp(a,(BIGNUM *)&DAT_001c6e48), -1 < iVar1)) {
    iVar9 = BN_nnmod(r,a,(BIGNUM *)&DAT_001c6e34,ctx);
    return iVar9;
  }
  iVar1 = BN_ucmp((BIGNUM *)&DAT_001c6e34,a);
  if (iVar1 == 0) {
    BN_set_word(r,0);
    return 1;
  }
  if (0 < iVar1) {
    if (a == r) {
      return 1;
    }
    pBVar4 = BN_copy(r,a);
    return (uint)(pBVar4 != (BIGNUM *)0x0);
  }
  if (a == r) {
    puVar5 = puVar6;
  }
  else {
    iVar1 = FUN_00090cb4(r,6);
    if (iVar1 == 0) {
      return 0;
    }
    puVar5 = r->d;
    if ((uint)((int)puVar6 + (0xf - (int)puVar5)) < 0x1f) {
      *puVar5 = *puVar6;
      puVar5[1] = puVar6[1];
      puVar5[2] = puVar6[2];
      puVar5[3] = puVar6[3];
      puVar5[4] = puVar6[4];
      puVar5[5] = puVar6[5];
    }
    else {
      uVar11 = *(undefined8 *)(puVar6 + 2);
      *(undefined8 *)puVar5 = *(undefined8 *)puVar6;
      *(undefined8 *)(puVar5 + 2) = uVar11;
      puVar5[4] = puVar6[4];
      puVar5[5] = puVar6[5];
    }
  }
  if (iVar9 < 7) {
    iVar9 = 0;
  }
  else {
    iVar9 = iVar9 + -6;
    puVar2 = memcpy(&local_50,puVar6 + 6,iVar9 * 4);
    if (5 < iVar9) goto LAB_0009298a;
  }
  __n = (6 - iVar9) * 4;
  if (5 < iVar9) {
    __n = 4;
  }
  memset((undefined1 *)((int)puVar2 + iVar9 * 4),0,__n);
LAB_0009298a:
  uVar7 = local_50 + *puVar5;
  uVar10 = (uint)CARRY4(local_50,*puVar5) + (uint)CARRY4(uVar7,local_40);
  *puVar5 = uVar7 + local_40;
  uVar7 = uVar10 + puVar5[1];
  uVar3 = uVar7 + local_4c;
  uVar7 = (uint)CARRY4(uVar10,puVar5[1]) + (uint)CARRY4(uVar7,local_4c) +
          (uint)CARRY4(uVar3,local_3c);
  puVar5[1] = uVar3 + local_3c;
  uVar8 = uVar7 + puVar5[2];
  uVar3 = local_50 + uVar8;
  uVar10 = uVar3 + local_48;
  uVar8 = (uint)CARRY4(uVar7,puVar5[2]) + (uint)CARRY4(local_50,uVar8) +
          (uint)CARRY4(uVar3,local_48) + (uint)CARRY4(uVar10,local_40);
  puVar5[2] = uVar10 + local_40;
  uVar7 = uVar8 + puVar5[3];
  uVar3 = uVar7 + local_4c;
  uVar10 = uVar3 + local_44;
  uVar8 = (uint)CARRY4(uVar8,puVar5[3]) + (uint)CARRY4(uVar7,local_4c) +
          (uint)CARRY4(uVar3,local_44) + (uint)CARRY4(uVar10,local_3c);
  puVar5[3] = uVar10 + local_3c;
  uVar7 = uVar8 + puVar5[4];
  uVar3 = uVar7 + local_48;
  uVar8 = (uint)CARRY4(uVar8,puVar5[4]) + (uint)CARRY4(uVar7,local_48) +
          (uint)CARRY4(uVar3,local_40);
  puVar5[4] = uVar3 + local_40;
  uVar7 = 0xffffffff;
  uVar3 = uVar8 + puVar5[5];
  uVar10 = uVar3 + local_44;
  iVar9 = (uint)CARRY4(uVar8,puVar5[5]) + (uint)CARRY4(uVar3,local_44) +
          (uint)CARRY4(uVar10,local_3c);
  puVar5[5] = uVar10 + local_3c;
  if (iVar9 != 0) {
    iVar9 = FUN_0008aa6c(puVar5,puVar5,&DAT_00179400 + (iVar9 + -1) * 0x18,6);
    uVar7 = -iVar9;
  }
  iVar9 = FUN_0008aa6c(auStack_38,puVar5,&DAT_00179400,6);
  puVar6 = (ulong *)(((uint)puVar5 ^ (uint)auStack_38) & uVar7 & -iVar9 ^ (uint)auStack_38);
  if ((uint)((int)puVar5 + (0xf - (int)puVar6)) < 0x1f) {
    *puVar5 = *puVar6;
    puVar5[1] = puVar6[1];
    puVar5[2] = puVar6[2];
    puVar5[3] = puVar6[3];
    puVar5[4] = puVar6[4];
    puVar5[5] = puVar6[5];
  }
  else {
    uVar11 = *(undefined8 *)(puVar6 + 2);
    *(undefined8 *)puVar5 = *(undefined8 *)puVar6;
    *(undefined8 *)(puVar5 + 2) = uVar11;
    puVar5[4] = puVar6[4];
    puVar5[5] = puVar6[5];
  }
  r->top = 6;
  FUN_00090da4(r);
  return 1;
}
