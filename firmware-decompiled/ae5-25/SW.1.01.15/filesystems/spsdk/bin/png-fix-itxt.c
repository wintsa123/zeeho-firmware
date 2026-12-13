/* Ghidra decompilation; not original vendor source. */
/* Program: png-fix-itxt | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000103e4 */

void _DT_INIT(void)

{
  FUN_000106d8();
  return;
}



/* FUNCTION crc32 @ 00010404 */

void crc32(void)

{
  crc32();
  return;
}



/* FUNCTION __libc_start_main @ 00010410 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION putc @ 00010428 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = putc(__c,__stream);
  return iVar1;
}



/* FUNCTION abort @ 00010434 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION getc @ 00010440 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getc(FILE *__stream)

{
  int iVar1;
  
  iVar1 = getc(__stream);
  return iVar1;
}



/* FUNCTION FUN_0001044c @ 0001044c */

undefined4 FUN_0001044c(void)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar8;
  byte *pbVar7;
  byte *pbVar9;
  undefined4 uStack_7a14c;
  byte abStack_7a148 [8];
  byte abStack_7a140 [499996];
  
  iVar6 = 8;
  do {
    uVar2 = getc(stdin);
    if ((uVar2 & 0xffffff00) != 0) {
      return 0;
    }
    putc(uVar2,stdout);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  pbVar8 = abStack_7a148;
LAB_0001049e:
  uVar2 = getc(stdin);
  if ((uVar2 & 0xffffff00) != 0) {
    return 0;
  }
  *pbVar8 = (byte)uVar2;
  uVar3 = getc(stdin);
  if ((uVar3 & 0xffffff00) != 0) {
    return 0;
  }
  pbVar8[1] = (byte)uVar3;
  uVar4 = getc(stdin);
  if ((uVar4 & 0xffffff00) != 0) {
    return 0;
  }
  pbVar8[2] = (byte)uVar4;
  uVar5 = getc(stdin);
  if ((uVar5 & 0xffffff00) != 0) {
    return 0;
  }
  uVar3 = (((uVar2 & 0xff) * 0x100 + uVar3) * 0x100 + uVar4) * 0x100 + uVar5;
  pbVar8[3] = (byte)uVar5;
  uVar2 = getc(stdin);
  if ((uVar2 & 0xffffff00) != 0) {
    return 0;
  }
  pbVar8[4] = (byte)uVar2;
  uVar2 = getc(stdin);
  if ((uVar2 & 0xffffff00) != 0) {
    return 0;
  }
  pbVar8[5] = (byte)uVar2;
  uVar2 = getc(stdin);
  if ((uVar2 & 0xffffff00) != 0) {
    return 0;
  }
  pbVar8[6] = (byte)uVar2;
  uVar2 = getc(stdin);
  if ((uVar2 & 0xffffff00) != 0) {
    return 0;
  }
  pbVar8[7] = (byte)uVar2;
  if ((((pbVar8[4] == 0x69) && (pbVar8[5] == 0x54)) && (pbVar8[6] == 0x58)) &&
     ((uVar2 & 0xff) == 0x74)) {
    if (0x7a113 < uVar3) {
      return 0;
    }
    pbVar9 = abStack_7a148 + 7;
    uStack_7a14c = (byte *)crc32(0,0);
    do {
      uVar2 = getc(stdin);
      if ((uVar2 & 0xffffff00) != 0) {
        return 0;
      }
      pbVar9 = pbVar9 + 1;
      *pbVar9 = (byte)uVar2;
    } while (pbVar9 != abStack_7a140 + uVar3 + 3);
    uVar4 = crc32(uStack_7a14c,abStack_7a148 + 4,uVar3 + 4);
    pbVar7 = pbVar8 + uVar3 + 7;
    uStack_7a14c = pbVar8;
    while( true ) {
      pbVar9 = uStack_7a14c;
      pbVar1 = pbVar7 + 1;
      if (((((uint)*pbVar1 == uVar4 >> 0x18) && ((uVar4 & 0xffffff) >> 0x10 == (uint)pbVar7[2])) &&
          (((uVar4 & 0xffff) >> 8 == (uint)pbVar7[3] && ((uVar4 & 0xff) == (uint)pbVar7[4])))) ||
         (uVar3 = uVar3 + 1, uVar3 == 0x7a114)) break;
      uVar2 = getc(stdin);
      if ((uVar2 & 0xffffff00) != 0) {
        return 0;
      }
      pbVar7[5] = (byte)uVar2;
      uVar4 = crc32(uVar4,pbVar1,1);
      pbVar7 = pbVar1;
    }
    if ((uVar2 & 0xff) != uVar2) {
      return 0;
    }
    *uStack_7a14c = 0;
    *(ushort *)(uStack_7a14c + 2) = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
    uStack_7a14c[1] = (byte)(uVar3 >> 0x10);
    do {
      pbVar7 = pbVar8 + 1;
      putc((uint)*pbVar8,stdout);
      pbVar8 = pbVar7;
    } while (abStack_7a140 + uVar3 + 4 != pbVar7);
    pbVar8 = pbVar9;
    if (pbVar9[4] != 0x49) goto LAB_0001049e;
  }
  else {
    pbVar9 = (byte *)((int)&uStack_7a14c + 3);
    do {
      pbVar9 = pbVar9 + 1;
      putc((uint)*pbVar9,stdout);
    } while (abStack_7a148 + 7 != pbVar9);
    if (8 < uVar3 + 0xc) {
      uVar2 = 8;
      do {
        uVar2 = uVar2 + 1;
        uVar4 = getc(stdin);
        if ((uVar4 & 0xffffff00) != 0) {
          return 0;
        }
        putc(uVar4,stdout);
      } while (uVar2 != uVar3 + 0xc);
    }
    if (pbVar8[4] != 0x49) goto LAB_0001049e;
    pbVar9 = pbVar8;
    if (((pbVar8[5] == 0x45) && (pbVar8[6] == 0x4e)) && (pbVar8[7] == 0x44)) {
      return 0;
    }
  }
  pbVar8 = pbVar9;
  if (((pbVar9[5] == 0x45) && (pbVar9[6] == 0x4e)) && (pbVar9[7] == 0x44)) {
    return 0;
  }
  goto LAB_0001049e;
}



/* FUNCTION entry @ 000106a8 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x1044d,in_stack_00000000,&uStack00000004,0x10769,&DAT_000107a9,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_000106d8 @ 000106d8 */

/* WARNING: Removing unreachable block (ram,0x000106ec) */

void FUN_000106d8(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000106fc @ 000106fc */

/* WARNING: Removing unreachable block (ram,0x00010710) */
/* WARNING: Removing unreachable block (ram,0x0001071a) */

void FUN_000106fc(void)

{
  return;
}



/* FUNCTION FUN_00010720 @ 00010720 */

/* WARNING: Removing unreachable block (ram,0x0001073c) */
/* WARNING: Removing unreachable block (ram,0x00010746) */

void FUN_00010720(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 0001074c */

void _FINI_0(void)

{
  if (DAT_00021038 == '\0') {
    FUN_000106fc();
    DAT_00021038 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010764 */

/* WARNING: Removing unreachable block (ram,0x0001073c) */
/* WARNING: Removing unreachable block (ram,0x00010746) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010768 @ 00010768 */

void FUN_00010768(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x20ef4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 000107ac */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00022004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION crc32 @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */

void crc32(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION putc @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getc @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getc(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


