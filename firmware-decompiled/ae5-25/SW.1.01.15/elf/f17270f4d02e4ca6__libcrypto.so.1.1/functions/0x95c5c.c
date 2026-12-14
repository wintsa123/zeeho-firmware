// 功能：实现 BN_rshift：处理相关业务逻辑；调用 ERR_put_error、BN_set_word、BN_num_bits、FUN_00090cb4，使用字符串 "crypto/bn/bn_shift.c"，并访问全局量 LAB_00095d7e，根据条件分支处理。
// 名称：BN_rshift
// 地址：0x95c5c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_rshift(BIGNUM *r,BIGNUM *a,int n)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulong *puVar5;
  ulong *puVar6;
  uint uVar7;
  uint uVar8;
  ulong *puVar9;
  ulong *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;

  if (n < 0) {
    ERR_put_error(3,0x92,0x77,"crypto/bn/bn_shift.c",0x84);
    return 0;
  }
  iVar4 = n >> 5;
  if (a->top <= iVar4) {
    BN_set_word(r,0);
    return 1;
  }
  iVar1 = BN_num_bits(a);
  iVar2 = (iVar1 - n) + 0x1f;
  if (iVar2 < 0) {
    iVar2 = (iVar1 - n) + 0x3e;
  }
  iVar2 = iVar2 >> 5;
  if (a == r) {
    if (n == 0) {
      return 1;
    }
  }
  else {
    iVar1 = FUN_00090cb4(r,iVar2);
    if (iVar1 == 0) {
      return 0;
    }
    r->neg = a->neg;
  }
  puVar9 = a->d;
  uVar7 = n & 0x1f;
  puVar10 = r->d;
  puVar6 = puVar9 + iVar4;
  uVar3 = a->top - iVar4;
  r->top = iVar2;
  if (uVar7 == 0) {
    if (uVar3 == 0) goto LAB_00095d7e;
    uVar7 = uVar3 - 1;
    if (uVar7 < 8 || puVar6 < puVar10 + 4 && puVar10 < puVar9 + iVar4 + 4) {
      puVar10 = puVar10 + -1;
      while( true ) {
        puVar10 = puVar10 + 1;
        *puVar10 = *puVar6;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        puVar6 = puVar6 + 1;
      }
    }
    else {
      uVar7 = 0;
      puVar9 = puVar6;
      puVar5 = puVar10;
      do {
        uVar7 = uVar7 + 1;
        uVar11 = *(undefined8 *)puVar9;
        uVar12 = *(undefined8 *)(puVar9 + 2);
        puVar9 = puVar9 + 4;
        *(undefined8 *)puVar5 = uVar11;
        *(undefined8 *)(puVar5 + 2) = uVar12;
        puVar5 = puVar5 + 4;
      } while (uVar3 >> 2 != uVar7);
      uVar7 = uVar3 & 0xfffffffc;
      if (((uVar3 != uVar7) && (puVar10[uVar7] = puVar6[uVar7], (uVar3 & 3) != 1)) &&
         (puVar10[uVar7 + 1] = puVar6[uVar7 + 1], (uVar3 & 3) != 2)) {
        puVar10[uVar7 + 2] = puVar6[uVar7 + 2];
      }
    }
  }
  else {
    iVar2 = uVar3 - 1;
    uVar3 = puVar9[iVar4];
    if (iVar2 != 0) {
      iVar4 = iVar2;
      puVar9 = puVar10;
      do {
        puVar6 = puVar6 + 1;
        uVar8 = uVar3 >> uVar7;
        uVar3 = *puVar6;
        iVar4 = iVar4 + -1;
        *puVar9 = uVar3 << (0x20 - uVar7 & 0xff) | uVar8;
        puVar9 = puVar9 + 1;
      } while (iVar4 != 0);
      puVar10 = puVar10 + iVar2;
    }
    if (uVar3 >> uVar7 != 0) {
      *puVar10 = uVar3 >> uVar7;
    }
  }
  iVar2 = r->top;
LAB_00095d7e:
  if (iVar2 == 0) {
    r->neg = 0;
  }
  return 1;
}
