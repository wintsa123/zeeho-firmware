// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00032c60、FUN_000208a8、Extract、strlen，使用字符串 "DPP: PRK = HKDF-Extract(<>, IKM)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000342fc
// 地址：0x342fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000342fc(undefined4 *param_1,undefined4 *param_2,undefined1 param_3,undefined1 param_4,
            void *param_5,size_t param_6,void *param_7,size_t param_8,char *param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,size_t param_13)

{
  int iVar1;
  size_t sVar2;
  undefined4 *__ptr;
  undefined4 uVar3;
  size_t __n;
  undefined4 uVar4;
  undefined4 *__dest;
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];

  memset(auStack_a8,0,param_13);
  iVar1 = FUN_00032c60(param_13,auStack_a8,param_13,param_10,param_11,auStack_68);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  FUN_000208a8(2,"DPP: PRK = HKDF-Extract(<>, IKM)",auStack_68,param_13);
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = 2;
  }
  else if (param_2 == (undefined4 *)0x0) {
    iVar1 = 2;
  }
  else {
    iVar1 = 0xc;
  }
  sVar2 = strlen(param_9);
  sVar2 = sVar2 + param_6 + param_8 + iVar1;
  __ptr = malloc(sVar2);
  if (__ptr == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) {
    __dest = (undefined4 *)((int)__ptr + 2);
    *(undefined1 *)__ptr = param_3;
    *(undefined1 *)((int)__ptr + 1) = param_4;
  }
  else {
    uVar3 = *param_1;
    *(undefined2 *)(__ptr + 1) = *(undefined2 *)(param_1 + 1);
    uVar4 = *param_2;
    *__ptr = uVar3;
    *(undefined4 *)((int)__ptr + 6) = uVar4;
    __dest = __ptr + 3;
    *(undefined2 *)((int)__ptr + 10) = *(undefined2 *)(param_2 + 1);
  }
  memcpy(__dest,param_5,param_6);
  memcpy((void *)((int)__dest + param_6),param_7,param_8);
  __n = strlen(param_9);
  memcpy((void *)((int)((int)__dest + param_6) + param_8),param_9,__n);
  if (param_13 == 0x20) {
    iVar1 = FUN_000b2edc(auStack_68,0x20,0,__ptr,sVar2,param_12,0x20);
  }
  else if (param_13 == 0x30) {
    iVar1 = FUN_000b2fac(auStack_68,0x30,0,__ptr,sVar2,param_12,0x30);
  }
  else if (param_13 == 0x40) {
    iVar1 = FUN_000b307c(auStack_68,0x40,0,__ptr,sVar2,param_12,0x40);
  }
  else {
    iVar1 = -1;
  }
  free(__ptr);
  memset(auStack_68,0,param_13);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  FUN_000208a8(2,"DPP: z = HKDF-Expand(PRK, info, L)",param_12,param_13);
  return 0;
}
