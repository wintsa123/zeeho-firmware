// 功能：实现 CRYPTO_secure_malloc：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、CRYPTO_THREAD_write_lock、CRYPTO_THREAD_unlock、FUN_00116bd0、OPENSSL_die，使用字符串 "assertion failed: sh_testbit(chunk, list, sh.…"，并访问全局量 DAT_001de178，根据条件分支处理。
// 名称：CRYPTO_secure_malloc
// 地址：0x1173ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

int * CRYPTO_secure_malloc(uint param_1,char *param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;

  if (DAT_001de178 == 0) {
    piVar4 = CRYPTO_malloc(param_1,param_2,param_3);
    return piVar4;
  }
  CRYPTO_THREAD_write_lock(DAT_001de17c);
  uVar6 = (uint)DAT_001de168;
  uVar1 = DAT_001de160._4_4_;
  if (param_1 <= DAT_001de158._4_4_) {
    for (; uVar1 = uVar1 - 1, uVar6 < param_1; uVar6 = uVar6 * 2) {
    }
    if (-1 < (int)uVar1) {
      piVar4 = (int *)DAT_001de160 + uVar1;
      uVar6 = uVar1;
      do {
        piVar5 = (int *)*piVar4;
        if (piVar5 != (int *)0x0) {
          piVar4 = (int *)DAT_001de160;
          goto LAB_001174a6;
        }
        bVar12 = uVar6 != 0;
        uVar6 = uVar6 - 1;
        piVar4 = piVar4 + -1;
      } while (bVar12);
    }
  }
  piVar5 = (int *)0x0;
  piVar4 = piVar5;
LAB_00117444:
  DAT_001de180 = DAT_001de180 + (int)piVar5;
  CRYPTO_THREAD_unlock(DAT_001de17c);
  return piVar4;
LAB_001174a6:
  if (uVar1 == uVar6) {
    piVar4 = (int *)piVar4[uVar1];
    iVar3 = FUN_00116bd0(piVar4,uVar1,DAT_001de168._4_4_);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      OPENSSL_die("assertion failed: sh_testbit(chunk, list, sh.bittable)","crypto/mem_sec.c",0x24a)
      ;
    }
    FUN_001169b0(piVar4,uVar1,(int)DAT_001de170);
    iVar3 = *piVar4;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = piVar4[1];
    }
    *(int *)piVar4[1] = iVar3;
    if (((*piVar4 != 0) &&
        ((piVar5 = *(int **)(*piVar4 + 4), piVar5 < (int *)DAT_001de160 ||
         ((int *)DAT_001de160 + DAT_001de160._4_4_ <= piVar5)))) &&
       ((piVar5 < (int *)DAT_001de158 ||
        ((int *)(DAT_001de158._4_4_ + (int)(int *)DAT_001de158) <= piVar5)))) {
LAB_00117660:
                    /* WARNING: Subroutine does not return */
      OPENSSL_die("assertion failed: WITHIN_FREELIST(temp2->p_next) || WITHIN_ARENA(temp2->p_next)",
                  "crypto/mem_sec.c",0x178);
    }
    if ((piVar4 < (int *)DAT_001de158) ||
       ((int *)((int)(int *)DAT_001de158 + DAT_001de158._4_4_) <= piVar4)) {
                    /* WARNING: Subroutine does not return */
      OPENSSL_die("assertion failed: WITHIN_ARENA(chunk)","crypto/mem_sec.c",0x24e);
    }
    piVar4[0] = 0;
    piVar4[1] = 0;
    piVar5 = (int *)FUN_00116c60(piVar4);
    goto LAB_00117444;
  }
  iVar3 = FUN_00116bd0(piVar5,uVar6,(int)DAT_001de170);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: !sh_testbit(temp, slist, sh.bitmalloc)","crypto/mem_sec.c",0x230)
    ;
  }
  FUN_00116b1c(piVar5,uVar6,DAT_001de168._4_4_);
  iVar3 = *piVar5;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = piVar5[1];
  }
  *(int *)piVar5[1] = iVar3;
  if (((*piVar5 != 0) &&
      ((piVar4 = *(int **)(*piVar5 + 4), piVar4 < (int *)DAT_001de160 ||
       ((int *)DAT_001de160 + DAT_001de160._4_4_ <= piVar4)))) &&
     ((piVar4 < (int *)DAT_001de158 ||
      ((int *)((int)(int *)DAT_001de158 + DAT_001de158._4_4_) <= piVar4)))) goto LAB_00117660;
  if ((int *)((int *)DAT_001de160)[uVar6] == piVar5) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: temp != sh.freelist[slist]","crypto/mem_sec.c",0x233);
  }
  uVar7 = uVar6 + 1;
  iVar3 = FUN_00116bd0(piVar5,uVar7,(int)DAT_001de170);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: !sh_testbit(temp, slist, sh.bitmalloc)","crypto/mem_sec.c",0x239)
    ;
  }
  FUN_001169b0(piVar5,uVar7,DAT_001de168._4_4_);
  FUN_00116a64((int *)DAT_001de160 + uVar6 + 1,piVar5);
  if ((int *)((int *)DAT_001de160)[uVar6 + 1] != piVar5) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: sh.freelist[slist] == temp","crypto/mem_sec.c",0x23c);
  }
  piVar8 = (int *)((DAT_001de158._4_4_ >> (uVar7 & 0xff)) + (int)piVar5);
  iVar3 = FUN_00116bd0(piVar8,uVar7,(int)DAT_001de170);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: !sh_testbit(temp, slist, sh.bitmalloc)","crypto/mem_sec.c",0x240)
    ;
  }
  FUN_001169b0(piVar8,uVar7,DAT_001de168._4_4_);
  FUN_00116a64((int *)DAT_001de160 + uVar6 + 1,piVar8);
  piVar4 = (int *)DAT_001de160;
  piVar2 = (int *)DAT_001de158;
  piVar5 = (int *)((int *)DAT_001de160)[uVar6 + 1];
  if (piVar8 != piVar5) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: sh.freelist[slist] == temp","crypto/mem_sec.c",0x243);
  }
  uVar9 = DAT_001de158._4_4_ >> (uVar7 & 0xff);
  iVar3 = FUN_00171260((int)piVar5 - (int)(int *)DAT_001de158,uVar9);
  uVar6 = iVar3 + (1 << (uVar7 & 0xff));
  uVar10 = uVar6 ^ 1;
  uVar6 = uVar6 >> 3;
  uVar11 = uVar10 & 7;
  if (((-1 < (int)((uint)(*(byte *)(DAT_001de168._4_4_ + uVar6) >> uVar11) << 0x1f)) ||
      ((*(byte *)((int)DAT_001de170 + uVar6) >> uVar11 & 1) != 0)) ||
     (uVar6 = uVar7,
     (int *)((int)piVar5 - uVar9) !=
     (int *)(uVar9 * (uVar10 & ~(-1 << (uVar7 & 0xff))) + (int)piVar2))) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: temp-(sh.arena_size >> slist) == sh_find_my_buddy(temp, slist)",
                "crypto/mem_sec.c",0x245);
  }
  goto LAB_001174a6;
}
