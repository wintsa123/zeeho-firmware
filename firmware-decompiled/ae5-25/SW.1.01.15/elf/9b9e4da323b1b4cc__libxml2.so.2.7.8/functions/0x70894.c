// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006fe58、memset、memcpy，使用字符串 "saving regexp"，并访问全局量 LAB_000708d8，根据条件分支处理。
// 名称：FUN_00070894
// 地址：0x70894
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00070894(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__s;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (10000000 < (int)param_1[0x16]) {
    return;
  }
  iVar4 = param_1[8];
  param_1[0x16] = param_1[0x16] + 1;
  if (iVar4 == 0) {
    param_1[8] = 4;
    __s = (void *)(*xmlMalloc)(0x40);
    param_1[10] = __s;
    if (__s == (void *)0x0) {
      FUN_0006fe58(0,"saving regexp");
      param_1[8] = 0;
      return;
    }
    iVar4 = param_1[8];
  }
  else {
    if ((int)param_1[9] < iVar4) goto LAB_000708d8;
    param_1[8] = iVar4 << 1;
    iVar2 = (*xmlRealloc)(param_1[10],iVar4 << 5,10000000,xmlRealloc,param_4);
    if (iVar2 == 0) {
      FUN_0006fe58(0,"saving regexp");
      param_1[8] = (int)param_1[8] / 2;
      return;
    }
    param_1[10] = iVar2;
    __s = (void *)(iVar2 + iVar4 * 0x10);
    iVar4 = param_1[8] - iVar4;
  }
  memset(__s,0,iVar4 << 4);
LAB_000708d8:
  iVar4 = param_1[10] + param_1[9] * 0x10;
  *(undefined4 *)(param_1[10] + param_1[9] * 0x10) = param_1[5];
  *(undefined4 *)(iVar4 + 4) = param_1[0xe];
  *(int *)(iVar4 + 8) = param_1[6] + 1;
  if (0 < *(int *)(param_1[2] + 0x14)) {
    if (*(int *)(iVar4 + 0xc) == 0) {
      uVar1 = (*xmlMalloc)(*(int *)(param_1[2] + 0x14) << 2);
      iVar2 = param_1[9];
      iVar3 = param_1[10];
      *(undefined4 *)(iVar4 + 0xc) = uVar1;
      if (*(int *)(iVar3 + iVar2 * 0x10 + 0xc) == 0) {
        FUN_0006fe58(0,"saving regexp");
        *param_1 = 0xfffffffb;
        return;
      }
    }
    memcpy(*(void **)(param_1[10] + param_1[9] * 0x10 + 0xc),(void *)param_1[0xb],
           *(int *)(param_1[2] + 0x14) << 2);
  }
  param_1[9] = param_1[9] + 1;
  return;
}
