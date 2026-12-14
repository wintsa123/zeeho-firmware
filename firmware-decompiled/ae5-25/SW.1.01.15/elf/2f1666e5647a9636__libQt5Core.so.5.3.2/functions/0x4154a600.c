// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4154a53c、malloc、FUN_4154a4a8、memset、free，操作全局量 DAT_4178d5cc、DAT_4178d5d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_4154a600
// 地址：0x4154a600
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4154a600(undefined4 param_1,uint param_2,byte *param_3)

{
  int iVar1;
  undefined1 *__ptr;
  int *__s;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_2a4 [4];
  undefined1 auStack_2a0 [128];
  int aiStack_220 [128];

  iVar1 = FUN_4154a53c();
  if (iVar1 != 0) {
    if (param_2 < 0x80) {
      __ptr = auStack_2a0;
    }
    else {
      __ptr = malloc(param_2 + 1);
    }
    FUN_4154a4a8(param_1,param_2,__ptr);
    for (uVar4 = 0; uVar4 != param_2; uVar4 = uVar4 + 1) {
      param_3[uVar4] = param_3[uVar4] & 0x95;
    }
    if (param_2 < 0x81) {
      __s = aiStack_220;
      uVar4 = 0x80;
    }
    else {
      __s = malloc(param_2 << 2);
      memset(__s,0,param_2 << 2);
      uVar4 = param_2;
    }
    *param_3 = *param_3 & 0x9d | 0x22;
    iVar1 = (*DAT_4178d5cc)(__ptr,__s,uVar4);
    for (piVar3 = __s; piVar3 != __s + iVar1; piVar3 = piVar3 + 1) {
      param_3[*piVar3] = param_3[*piVar3] & 0x95 | 0x6a;
    }
    if (iVar1 != 0) {
      param_3[piVar3[-1]] = param_3[piVar3[-1]] & 0xdf;
    }
    if (__s != aiStack_220) {
      free(__s);
    }
    uVar4 = 0;
    while (uVar4 < param_2) {
      uVar2 = (*DAT_4178d5d0)(__ptr + uVar4,param_2 - uVar4,auStack_2a4,1);
      param_3[uVar4] = param_3[uVar4] | 1;
      for (uVar5 = 1; uVar5 < uVar2; uVar5 = uVar5 + 1) {
        param_3[uVar5 + uVar4] = param_3[uVar5 + uVar4] & 0xfe;
      }
      uVar4 = uVar4 + uVar2;
      iVar1 = uVar4 - 1;
      if (__ptr[iVar1] == -0x2d) {
        param_3[iVar1] = param_3[iVar1] | 1;
      }
    }
    if (0x7f < param_2) {
      free(__ptr);
    }
  }
  return;
}
