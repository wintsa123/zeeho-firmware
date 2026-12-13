/* Ghidra decompilation; not original vendor source. */
/* Program: libspdovcfg.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010528 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION MD5Init @ 00010548 */

void MD5Init(void)

{
  MD5Init();
  return;
}



/* FUNCTION memset @ 00010564 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION MD5Update @ 00010570 */

void MD5Update(void)

{
  MD5Update();
  return;
}



/* FUNCTION __android_log_print @ 0001057c */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION MD5Final @ 00010588 */

void MD5Final(void)

{
  MD5Final();
  return;
}



/* FUNCTION IPC_FunctionCall @ 00010594 */

void IPC_FunctionCall(void)

{
  IPC_FunctionCall();
  return;
}



/* FUNCTION memmove @ 000105a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION getBTMAC @ 000105b0 */

void getBTMAC(void)

{
  getBTMAC();
  return;
}



/* FUNCTION dov_send_cmd @ 000105bc */

void dov_send_cmd(void)

{
  dov_send_cmd();
  return;
}



/* FUNCTION md5 @ 000105c8 */

void md5(void)

{
  md5();
  return;
}



/* FUNCTION __cxa_finalize @ 000105d4 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION entry @ 000105e0 */

/* WARNING: Removing unreachable block (ram,0x000105f4) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010604 @ 00010604 */

/* WARNING: Removing unreachable block (ram,0x00010614) */
/* WARNING: Removing unreachable block (ram,0x0001061a) */

void FUN_00010604(void)

{
  return;
}



/* FUNCTION FUN_00010630 @ 00010630 */

/* WARNING: Removing unreachable block (ram,0x00010648) */
/* WARNING: Removing unreachable block (ram,0x0001064e) */

void FUN_00010630(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010664 */

void _FINI_0(void)

{
  if (DAT_00022050 == '\0') {
    __cxa_finalize(DAT_0002204c);
    FUN_00010604();
    DAT_00022050 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000106a4 */

/* WARNING: Removing unreachable block (ram,0x00010648) */
/* WARNING: Removing unreachable block (ram,0x0001064e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION dov_send_cmd @ 000106a8 */

int dov_send_cmd(undefined2 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  
  iVar1 = IPC_FunctionCall(0x17,param_1,0xe,param_4,param_4);
  if (iVar1 == 0) {
    if (param_1[6] == 0) {
      puVar3 = param_1 + 1;
      for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
        *(undefined1 *)(param_2 + iVar2) = *(undefined1 *)puVar3;
        puVar3 = (undefined2 *)((int)puVar3 + 1);
      }
    }
    else {
      __android_log_print(6,"PFC_DOV","get dov failed\n");
    }
  }
  else {
    __android_log_print(6,"PFC_DOV","dov send cmd failed, ret=%d\n",*param_1);
  }
  return iVar1;
}



/* FUNCTION getBTMAC @ 00010708 */

int getBTMAC(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  _local_18 = CONCAT22((short)((uint)param_1 >> 0x10),0x102);
  uStack_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  iVar1 = dov_send_cmd(&local_18,param_1,6);
  return -(uint)(iVar1 != 0);
}



/* FUNCTION getUniqueKey @ 0001072a */

undefined4 getUniqueKey(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  uint local_14;
  
  local_18 = 0;
  local_14 = param_2 & 0xffff0000;
  iVar1 = getBTMAC(&local_18);
  if (iVar1 == 0) {
    md5(&local_18,6,param_1);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION getSwingLevel @ 00010758 */

int getSwingLevel(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  _local_18 = CONCAT22((short)((uint)param_1 >> 0x10),0x101);
  uStack_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  iVar1 = dov_send_cmd(&local_18,param_1,3);
  return -(uint)(iVar1 != 0);
}



/* FUNCTION FUN_0001077c @ 0001077c */

void FUN_0001077c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  
  iVar19 = *param_2;
  uVar4 = ((param_1[2] ^ param_1[3]) & param_1[1] ^ param_1[3]) + iVar19 + -0x28955b88 + *param_1;
  uVar5 = param_1[1] + (uVar4 >> 0x19 | uVar4 * 0x80);
  iVar1 = param_2[1];
  uVar4 = ((param_1[2] ^ param_1[1]) & uVar5 ^ param_1[2]) + iVar1 + -0x173848aa + param_1[3];
  iVar2 = param_2[2];
  uVar7 = uVar5 + (uVar4 >> 0x14 | uVar4 * 0x1000);
  uVar4 = ((param_1[1] ^ uVar5) & uVar7 ^ param_1[1]) + iVar2 + 0x242070db + param_1[2];
  iVar3 = param_2[3];
  uVar6 = uVar7 + (uVar4 >> 0xf | uVar4 * 0x20000);
  uVar4 = ((uVar5 ^ uVar7) & uVar6 ^ uVar5) + iVar3 + -0x3e423112 + param_1[1];
  iVar9 = param_2[4];
  uVar4 = uVar6 + (uVar4 >> 10 | uVar4 * 0x400000);
  uVar5 = ((uVar7 ^ uVar6) & uVar4 ^ uVar7) + iVar9 + -0xa83f051 + uVar5;
  iVar10 = param_2[5];
  uVar5 = uVar4 + (uVar5 >> 0x19 | uVar5 * 0x80);
  uVar7 = ((uVar6 ^ uVar4) & uVar5 ^ uVar6) + iVar10 + 0x4787c62a + uVar7;
  iVar11 = param_2[6];
  uVar7 = uVar5 + (uVar7 >> 0x14 | uVar7 * 0x1000);
  iVar18 = param_2[7];
  iVar21 = param_2[0xc];
  iVar17 = param_2[0xe];
  uVar6 = ((uVar4 ^ uVar5) & uVar7 ^ uVar4) + iVar11 + -0x57cfb9ed + uVar6;
  uVar6 = uVar7 + (uVar6 >> 0xf | uVar6 * 0x20000);
  uVar4 = ((uVar5 ^ uVar7) & uVar6 ^ uVar5) + iVar18 + -0x2b96aff + uVar4;
  iVar12 = param_2[8];
  uVar4 = uVar6 + (uVar4 >> 10 | uVar4 * 0x400000);
  uVar5 = ((uVar7 ^ uVar6) & uVar4 ^ uVar7) + iVar12 + 0x698098d8 + uVar5;
  iVar13 = param_2[9];
  uVar5 = uVar4 + (uVar5 >> 0x19 | uVar5 * 0x80);
  uVar7 = ((uVar6 ^ uVar4) & uVar5 ^ uVar6) + iVar13 + -0x74bb0851 + uVar7;
  iVar14 = param_2[10];
  uVar8 = uVar5 + (uVar7 >> 0x14 | uVar7 * 0x1000);
  uVar6 = ((uVar4 ^ uVar5) & uVar8 ^ uVar4) + iVar14 + -0xa44f + uVar6;
  iVar15 = param_2[0xb];
  uVar7 = uVar8 + (uVar6 >> 0xf | uVar6 * 0x20000);
  uVar4 = ((uVar5 ^ uVar8) & uVar7 ^ uVar5) + iVar15 + -0x76a32842 + uVar4;
  uVar4 = uVar7 + (uVar4 >> 10 | uVar4 * 0x400000);
  uVar5 = ((uVar8 ^ uVar7) & uVar4 ^ uVar8) + iVar21 + 0x6b901122 + uVar5;
  iVar16 = param_2[0xd];
  uVar6 = uVar4 + (uVar5 >> 0x19 | uVar5 * 0x80);
  uVar5 = uVar8 + iVar16 + -0x2678e6d + ((uVar7 ^ uVar4) & uVar6 ^ uVar7);
  uVar8 = uVar6 + (uVar5 >> 0x14 | uVar5 * 0x1000);
  uVar5 = ((uVar4 ^ uVar6) & uVar8 ^ uVar4) + iVar17 + -0x5986bc72 + uVar7;
  iVar20 = param_2[0xf];
  uVar7 = uVar8 + (uVar5 >> 0xf | uVar5 * 0x20000);
  uVar4 = ((uVar6 ^ uVar8) & uVar7 ^ uVar6) + iVar20 + 0x49b40821 + uVar4;
  uVar5 = uVar7 + (uVar4 >> 10 | uVar4 * 0x400000);
  uVar4 = ((uVar7 ^ uVar5) & uVar8 ^ uVar7) + iVar1 + -0x9e1da9e + uVar6;
  uVar6 = uVar5 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar4 = ((uVar5 ^ uVar6) & uVar7 ^ uVar5) + uVar8 + iVar11 + -0x3fbf4cc0;
  uVar4 = uVar6 + (uVar4 >> 0x17 | uVar4 * 0x200);
  uVar7 = ((uVar6 ^ uVar4) & uVar5 ^ uVar6) + iVar15 + 0x265e5a51 + uVar7;
  uVar7 = uVar4 + (uVar7 >> 0x12 | uVar7 * 0x4000);
  uVar5 = ((uVar4 ^ uVar7) & uVar6 ^ uVar4) + iVar19 + -0x16493856 + uVar5;
  uVar5 = uVar7 + (uVar5 >> 0xc | uVar5 * 0x100000);
  uVar6 = ((uVar7 ^ uVar5) & uVar4 ^ uVar7) + iVar10 + -0x29d0efa3 + uVar6;
  uVar6 = uVar5 + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar4 = ((uVar5 ^ uVar6) & uVar7 ^ uVar5) + iVar14 + 0x2441453 + uVar4;
  uVar4 = uVar6 + (uVar4 >> 0x17 | uVar4 * 0x200);
  uVar7 = ((uVar6 ^ uVar4) & uVar5 ^ uVar6) + iVar20 + -0x275e197f + uVar7;
  uVar7 = uVar4 + (uVar7 >> 0x12 | uVar7 * 0x4000);
  uVar5 = ((uVar4 ^ uVar7) & uVar6 ^ uVar4) + iVar9 + -0x182c0438 + uVar5;
  uVar5 = uVar7 + (uVar5 >> 0xc | uVar5 * 0x100000);
  uVar6 = ((uVar7 ^ uVar5) & uVar4 ^ uVar7) + iVar13 + 0x21e1cde6 + uVar6;
  uVar6 = uVar5 + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar4 = ((uVar5 ^ uVar6) & uVar7 ^ uVar5) + iVar17 + -0x3cc8f82a + uVar4;
  uVar4 = uVar6 + (uVar4 >> 0x17 | uVar4 * 0x200);
  uVar7 = uVar7 + iVar3 + -0xb2af279 + ((uVar6 ^ uVar4) & uVar5 ^ uVar6);
  uVar7 = uVar4 + (uVar7 >> 0x12 | uVar7 * 0x4000);
  uVar5 = uVar5 + iVar12 + 0x455a14ed + ((uVar4 ^ uVar7) & uVar6 ^ uVar4);
  uVar5 = uVar7 + (uVar5 >> 0xc | uVar5 * 0x100000);
  uVar6 = uVar6 + iVar16 + -0x561c16fb + ((uVar7 ^ uVar5) & uVar4 ^ uVar7);
  uVar6 = uVar5 + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar4 = uVar4 + iVar2 + -0x3105c08 + ((uVar5 ^ uVar6) & uVar7 ^ uVar5);
  uVar4 = uVar6 + (uVar4 >> 0x17 | uVar4 * 0x200);
  uVar7 = ((uVar6 ^ uVar4) & uVar5 ^ uVar6) + uVar7 + iVar18 + 0x676f02d9;
  uVar7 = uVar4 + (uVar7 >> 0x12 | uVar7 * 0x4000);
  uVar5 = ((uVar4 ^ uVar7) & uVar6 ^ uVar4) + iVar21 + -0x72d5b376 + uVar5;
  uVar5 = uVar7 + (uVar5 >> 0xc | uVar5 * 0x100000);
  uVar6 = uVar6 + iVar10 + -0x5c6be + (uVar4 ^ uVar7 ^ uVar5);
  uVar6 = uVar5 + (uVar6 >> 0x1c | uVar6 * 0x10);
  uVar4 = (uVar7 ^ uVar5 ^ uVar6) + iVar12 + -0x788e097f + uVar4;
  uVar4 = uVar6 + (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar7 = uVar7 + iVar15 + 0x6d9d6122 + (uVar5 ^ uVar6 ^ uVar4);
  uVar7 = uVar4 + (uVar7 >> 0x10 | uVar7 * 0x10000);
  uVar5 = (uVar6 ^ uVar4 ^ uVar7) + iVar17 + -0x21ac7f4 + uVar5;
  uVar5 = uVar7 + (uVar5 >> 9 | uVar5 * 0x800000);
  uVar6 = (uVar4 ^ uVar7 ^ uVar5) + iVar1 + -0x5b4115bc + uVar6;
  uVar6 = uVar5 + (uVar6 >> 0x1c | uVar6 * 0x10);
  uVar4 = (uVar7 ^ uVar5 ^ uVar6) + iVar9 + 0x4bdecfa9 + uVar4;
  uVar4 = uVar6 + (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar7 = (uVar5 ^ uVar6 ^ uVar4) + uVar7 + iVar18 + -0x944b4a0;
  uVar7 = uVar4 + (uVar7 >> 0x10 | uVar7 * 0x10000);
  uVar5 = (uVar6 ^ uVar4 ^ uVar7) + iVar14 + -0x41404390 + uVar5;
  uVar5 = uVar7 + (uVar5 >> 9 | uVar5 * 0x800000);
  uVar6 = (uVar4 ^ uVar7 ^ uVar5) + iVar16 + 0x289b7ec6 + uVar6;
  uVar6 = uVar5 + (uVar6 >> 0x1c | uVar6 * 0x10);
  uVar4 = uVar4 + iVar19 + -0x155ed806 + (uVar7 ^ uVar5 ^ uVar6);
  uVar4 = uVar6 + (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar7 = (uVar5 ^ uVar6 ^ uVar4) + iVar3 + -0x2b10cf7b + uVar7;
  uVar7 = uVar4 + (uVar7 >> 0x10 | uVar7 * 0x10000);
  uVar5 = (uVar6 ^ uVar4 ^ uVar7) + uVar5 + iVar11 + 0x4881d05;
  uVar8 = uVar7 + (uVar5 >> 9 | uVar5 * 0x800000);
  uVar5 = (uVar4 ^ uVar7 ^ uVar8) + uVar6 + iVar13 + -0x262b2fc7;
  uVar5 = uVar8 + (uVar5 >> 0x1c | uVar5 * 0x10);
  uVar4 = (uVar7 ^ uVar8 ^ uVar5) + iVar21 + -0x1924661b + uVar4;
  uVar4 = uVar5 + (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar6 = uVar7 + iVar20 + 0x1fa27cf8 + (uVar8 ^ uVar5 ^ uVar4);
  uVar7 = uVar4 + (uVar6 >> 0x10 | uVar6 * 0x10000);
  uVar6 = (uVar5 ^ uVar4 ^ uVar7) + uVar8 + iVar2 + -0x3b53a99b;
  uVar6 = uVar7 + (uVar6 >> 9 | uVar6 * 0x800000);
  uVar5 = uVar5 + iVar19 + -0xbd6ddbc + ((uVar6 | ~uVar4) ^ uVar7);
  uVar5 = uVar6 + (uVar5 >> 0x1a | uVar5 * 0x40);
  uVar4 = uVar4 + iVar18 + 0x432aff97 + ((uVar5 | ~uVar7) ^ uVar6);
  uVar4 = uVar5 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar7 = uVar7 + iVar17 + -0x546bdc59 + ((uVar4 | ~uVar6) ^ uVar5);
  uVar7 = uVar4 + (uVar7 >> 0x11 | uVar7 * 0x8000);
  uVar6 = uVar6 + iVar10 + -0x36c5fc7 + ((uVar7 | ~uVar5) ^ uVar4);
  uVar6 = uVar7 + (uVar6 >> 0xb | uVar6 * 0x200000);
  uVar5 = uVar5 + iVar21 + 0x655b59c3 + ((uVar6 | ~uVar4) ^ uVar7);
  uVar5 = uVar6 + (uVar5 >> 0x1a | uVar5 * 0x40);
  uVar4 = uVar4 + iVar3 + -0x70f3336e + ((uVar5 | ~uVar7) ^ uVar6);
  uVar4 = uVar5 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar7 = ((uVar4 | ~uVar6) ^ uVar5) + iVar14 + -0x100b83 + uVar7;
  uVar7 = uVar4 + (uVar7 >> 0x11 | uVar7 * 0x8000);
  uVar6 = uVar6 + iVar1 + -0x7a7ba22f + ((uVar7 | ~uVar5) ^ uVar4);
  uVar6 = uVar7 + (uVar6 >> 0xb | uVar6 * 0x200000);
  uVar5 = uVar5 + iVar12 + 0x6fa87e4f + ((uVar6 | ~uVar4) ^ uVar7);
  uVar5 = uVar6 + (uVar5 >> 0x1a | uVar5 * 0x40);
  uVar4 = uVar4 + iVar20 + -0x1d31920 + ((uVar5 | ~uVar7) ^ uVar6);
  uVar4 = uVar5 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar7 = uVar7 + iVar11 + -0x5cfebcec + ((uVar4 | ~uVar6) ^ uVar5);
  uVar7 = uVar4 + (uVar7 >> 0x11 | uVar7 * 0x8000);
  uVar6 = ((uVar7 | ~uVar5) ^ uVar4) + iVar16 + 0x4e0811a1 + uVar6;
  uVar6 = uVar7 + (uVar6 >> 0xb | uVar6 * 0x200000);
  uVar5 = ((uVar6 | ~uVar4) ^ uVar7) + iVar9 + -0x8ac817e + uVar5;
  uVar5 = uVar6 + (uVar5 >> 0x1a | uVar5 * 0x40);
  uVar4 = ((uVar5 | ~uVar7) ^ uVar6) + iVar15 + -0x42c50dcb + uVar4;
  uVar4 = uVar5 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar7 = ((uVar4 | ~uVar6) ^ uVar5) + iVar2 + 0x2ad7d2bb + uVar7;
  uVar7 = uVar4 + (uVar7 >> 0x11 | uVar7 * 0x8000);
  uVar6 = ((uVar7 | ~uVar5) ^ uVar4) + iVar13 + -0x14792c6f + uVar6;
  *param_1 = uVar5 + *param_1;
  param_1[1] = param_1[1] + uVar7 + (uVar6 >> 0xb | uVar6 * 0x200000);
  param_1[2] = uVar7 + param_1[2];
  param_1[3] = uVar4 + param_1[3];
  return;
}



/* FUNCTION MD5Init @ 00010e18 */

void MD5Init(undefined4 *param_1)

{
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}



/* FUNCTION MD5Update @ 00010e44 */

void MD5Update(int param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  void *__dest;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  __dest = (void *)(param_1 + 0x18);
  *(size_t *)(param_1 + 0x10) = param_3 * 8 + uVar1;
  uVar2 = (uVar1 & 0x1ff) >> 3;
  if (CARRY4(param_3 * 8,uVar1)) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(size_t *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  if ((uVar1 & 0x1f8) != 0) {
    uVar1 = 0x40 - uVar2;
    if (param_3 < uVar1) {
      __dest = (void *)((int)__dest + uVar2);
      goto LAB_00010e82;
    }
    memmove((void *)((int)__dest + uVar2),param_2,uVar1);
    param_2 = (void *)((int)param_2 + uVar1);
    FUN_0001077c(param_1,__dest);
    param_3 = (param_3 - 0x40) + uVar2;
  }
  for (uVar1 = param_3; 0x3f < uVar1; uVar1 = uVar1 - 0x40) {
    memmove(__dest,(void *)((int)param_2 + (param_3 - uVar1)),0x40);
    FUN_0001077c(param_1,__dest);
  }
  uVar1 = param_3 >> 6;
  param_3 = uVar1 * -0x40 + param_3;
  param_2 = (void *)((int)param_2 + uVar1 * 0x40);
LAB_00010e82:
  memmove(__dest,param_2,param_3);
  return;
}



/* FUNCTION MD5Final @ 00010ed6 */

void MD5Final(void *param_1,void *param_2)

{
  void *__s;
  size_t __n;
  uint uVar1;
  void *pvVar2;
  
  uVar1 = (*(uint *)((int)param_2 + 0x10) & 0x1ff) >> 3;
  pvVar2 = (void *)((int)param_2 + 0x18);
  __s = (void *)((int)pvVar2 + uVar1 + 1);
  *(undefined1 *)((int)pvVar2 + uVar1) = 0x80;
  if (0x3f - uVar1 < 8) {
    memset(__s,0,0x3f - uVar1);
    FUN_0001077c(param_2,pvVar2);
    __n = 0x38;
    __s = pvVar2;
  }
  else {
    __n = 0x37 - uVar1;
  }
  memset(__s,0,__n);
  *(undefined4 *)((int)param_2 + 0x50) = *(undefined4 *)((int)param_2 + 0x10);
  *(undefined4 *)((int)param_2 + 0x54) = *(undefined4 *)((int)param_2 + 0x14);
  FUN_0001077c(param_2,pvVar2);
  memmove(param_1,param_2,0x10);
  memset(param_2,0,0x58);
  return;
}



/* FUNCTION md5 @ 00010f3e */

void md5(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_70 [92];
  
  MD5Init(auStack_70);
  MD5Update(auStack_70,param_1,param_2);
  MD5Final(param_3,auStack_70);
  return;
}



/* FUNCTION md5_wd @ 00010f66 */

void md5_wd(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_70 [92];
  
  MD5Init(auStack_70);
  MD5Update(auStack_70,param_1,param_2);
  MD5Final(param_3,auStack_70);
  return;
}



/* FUNCTION _DT_FINI @ 00010f90 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00023008 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION IPC_FunctionCall @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */

void IPC_FunctionCall(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memmove @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


