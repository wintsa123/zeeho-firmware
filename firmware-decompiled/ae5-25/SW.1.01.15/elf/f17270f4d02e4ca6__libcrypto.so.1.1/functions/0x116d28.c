// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_die、WITHIN_ARENA、FUN_00171260、FUN_00116bd0、sh_testbit，使用字符串 "assertion failed: WITHIN_ARENA(ptr)"，并访问全局量 DAT_001de168，根据条件分支处理。
// 名称：FUN_00116d28
// 地址：0x116d28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00116d28(int *param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;

  uVar4 = (uint)DAT_001de168;
  iVar5 = DAT_001de160._4_4_;
  if (param_1 == (int *)0x0) {
    return;
  }
  if ((param_1 < (int *)DAT_001de158) ||
     ((int *)((int)(int *)DAT_001de158 + DAT_001de158._4_4_) <= param_1)) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: WITHIN_ARENA(ptr)","crypto/mem_sec.c",0x25d);
  }
  uVar11 = (int)param_1 + (DAT_001de158._4_4_ - (int)(int *)DAT_001de158);
  uVar3 = FUN_00171260(uVar11,(uint)DAT_001de168);
  uVar10 = iVar5 - 1;
  if (uVar4 <= uVar11) {
    bVar1 = *(byte *)(DAT_001de168._4_4_ + (uVar3 >> 3)) >> (uVar3 & 7);
    while (-1 < (int)((uint)bVar1 << 0x1f)) {
      if ((int)(uVar3 << 0x1f) < 0) {
                    /* WARNING: Subroutine does not return */
        OPENSSL_die("assertion failed: (bit & 1) == 0","crypto/mem_sec.c",0x12e);
      }
      uVar4 = uVar3 >> 1;
      uVar10 = uVar10 - 1;
      if (uVar4 == 0) break;
      bVar1 = *(byte *)(DAT_001de168._4_4_ + (uVar3 >> 4)) >> (uVar4 & 7);
      uVar3 = uVar4;
    }
  }
  iVar5 = FUN_00116bd0(param_1,uVar10);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: sh_testbit(ptr, list, sh.bittable)","crypto/mem_sec.c",0x262);
  }
  FUN_00116b1c(param_1,uVar10,(int)DAT_001de170);
  FUN_00116a64((int *)DAT_001de160 + uVar10,param_1);
  while( true ) {
    piVar9 = (int *)DAT_001de158;
    iVar13 = 1 << (uVar10 & 0xff);
    uVar11 = DAT_001de158._4_4_ >> (uVar10 & 0xff);
    iVar8 = FUN_00171260((int)param_1 - (int)(int *)DAT_001de158,uVar11);
    iVar7 = (int)DAT_001de170;
    iVar5 = DAT_001de168._4_4_;
    uVar4 = iVar8 + iVar13;
    uVar3 = uVar4 ^ 1;
    uVar4 = uVar4 >> 3;
    uVar15 = uVar3 & 7;
    if ((-1 < (int)((uint)(*(byte *)(DAT_001de168._4_4_ + uVar4) >> uVar15) << 0x1f)) ||
       (bVar1 = *(byte *)((int)DAT_001de170 + uVar4) >> uVar15, (bVar1 & 1) != 0)) {
      return;
    }
    uVar4 = -1 << (uVar10 & 0xff);
    iVar8 = uVar11 * (uVar3 & ~uVar4);
    piVar12 = (int *)((int)piVar9 + iVar8);
    if (piVar12 == (int *)0x0) {
      return;
    }
    iVar6 = FUN_00171260(iVar8,uVar11);
    uVar15 = iVar13 + iVar6;
    uVar16 = uVar15 ^ 1;
    uVar15 = uVar15 >> 3;
    uVar3 = uVar16 & 7;
    bVar2 = *(byte *)(iVar5 + uVar15) >> uVar3;
    piVar14 = (int *)(bVar2 & 1);
    if ((bVar2 & 1) != 0) {
      if ((int)((uint)(*(byte *)(iVar7 + uVar15) >> uVar3) << 0x1f) < 0) {
        piVar14 = (int *)(bVar1 & 1);
      }
      else {
        piVar14 = (int *)(uVar11 * (uVar16 & ~uVar4) + (int)piVar9);
      }
    }
    if (param_1 != piVar14) {
                    /* WARNING: Subroutine does not return */
      OPENSSL_die("assertion failed: ptr == sh_find_my_buddy(buddy, list)","crypto/mem_sec.c",0x268)
      ;
    }
    if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      OPENSSL_die("assertion failed: ptr != NULL","crypto/mem_sec.c",0x269);
    }
    iVar7 = FUN_00116bd0(param_1,uVar10);
    if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
      OPENSSL_die("assertion failed: !sh_testbit(ptr, list, sh.bitmalloc)","crypto/mem_sec.c",0x26a)
      ;
    }
    FUN_00116b1c(param_1,uVar10,iVar5);
    iVar5 = *param_1;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = param_1[1];
    }
    *(int *)param_1[1] = iVar5;
    if (((*param_1 != 0) &&
        ((piVar14 = *(int **)(*param_1 + 4), piVar14 < (int *)DAT_001de160 ||
         ((int *)DAT_001de160 + DAT_001de160._4_4_ <= piVar14)))) &&
       ((piVar14 < (int *)DAT_001de158 ||
        ((int *)((int)(int *)DAT_001de158 + DAT_001de158._4_4_) <= piVar14)))) break;
    iVar5 = FUN_00116bd0(param_1,uVar10,(int)DAT_001de170);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      OPENSSL_die("assertion failed: !sh_testbit(ptr, list, sh.bitmalloc)","crypto/mem_sec.c",0x26d)
      ;
    }
    FUN_00116b1c(piVar12,uVar10,DAT_001de168._4_4_);
    iVar5 = *(int *)((int)piVar9 + iVar8);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = piVar12[1];
    }
    *(int *)piVar12[1] = iVar5;
    if (((*(int *)((int)piVar9 + iVar8) != 0) &&
        ((piVar9 = *(int **)(*(int *)((int)piVar9 + iVar8) + 4), piVar9 < (int *)DAT_001de160 ||
         ((int *)DAT_001de160 + DAT_001de160._4_4_ <= piVar9)))) &&
       ((piVar9 < (int *)DAT_001de158 ||
        ((int *)((int)(int *)DAT_001de158 + DAT_001de158._4_4_) <= piVar9)))) break;
    if (param_1 < piVar12) {
      piVar9 = param_1;
      param_1 = piVar12;
    }
    else {
      piVar9 = piVar12;
    }
    uVar10 = uVar10 - 1;
    param_1[0] = 0;
    param_1[1] = 0;
    iVar5 = FUN_00116bd0(piVar9,uVar10,(int)DAT_001de170);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      OPENSSL_die("assertion failed: !sh_testbit(ptr, list, sh.bitmalloc)","crypto/mem_sec.c",0x278)
      ;
    }
    FUN_001169b0(piVar9,uVar10,DAT_001de168._4_4_);
    FUN_00116a64((int *)DAT_001de160 + uVar10,piVar9);
    param_1 = piVar9;
    if (piVar9 != (int *)((int *)DAT_001de160)[uVar10]) {
                    /* WARNING: Subroutine does not return */
      OPENSSL_die("assertion failed: sh.freelist[list] == ptr","crypto/mem_sec.c",0x27b);
    }
  }
                    /* WARNING: Subroutine does not return */
  OPENSSL_die("assertion failed: WITHIN_FREELIST(temp2->p_next) || WITHIN_ARENA(temp2->p_next)",
              "crypto/mem_sec.c",0x178);
}
