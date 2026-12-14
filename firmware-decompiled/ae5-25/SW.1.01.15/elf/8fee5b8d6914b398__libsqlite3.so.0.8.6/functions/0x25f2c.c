// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001d5c0、FUN_00025c58、memcpy、FUN_0001cfe0、FUN_000178f8，操作全局量 DAT_0009932c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025f2c
// 地址：0x25f2c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00025f2c(undefined4 *param_1,int param_2,ushort param_3,undefined4 param_4)

{
  short sVar1;
  void *__dest;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *__src;
  int iVar6;

  iVar6 = param_1[3];
  if (iVar6 < (int)param_1[4]) {
    uVar3 = param_1[5];
  }
  else {
    __src = (undefined4 *)param_1[5];
    iVar6 = **(int **)*param_1;
    __dest = (void *)FUN_0001d5c0(iVar6,*(int **)*param_1,param_1[4] * 0x60,0,param_4);
    param_1[5] = __dest;
    if (__dest == (void *)0x0) {
      param_3 = param_3 & 1;
      if (param_2 == 0) {
        param_3 = 0;
      }
      if (param_3 != 0) {
        FUN_00025c58(iVar6,param_2);
      }
      param_1[5] = __src;
      return 0;
    }
    memcpy(__dest,__src,param_1[3] * 0x30);
    if (__src != param_1 + 6) {
      FUN_0001cfe0(iVar6,__src);
    }
    uVar3 = param_1[5];
    if (((iVar6 == 0) || (uVar3 < *(uint *)(iVar6 + 0x120))) || (*(uint *)(iVar6 + 0x124) <= uVar3))
    {
      uVar2 = (*DAT_0009932c)(uVar3);
      uVar3 = param_1[5];
    }
    else {
      uVar2 = (uint)*(ushort *)(iVar6 + 0x104);
    }
    iVar6 = param_1[3];
    param_1[4] = uVar2 / 0x30;
  }
  piVar5 = (int *)(iVar6 * 0x30 + uVar3);
  param_1[3] = iVar6 + 1;
  if (param_2 == 0) {
    *(undefined2 *)(piVar5 + 2) = 1;
  }
  else {
    iVar4 = *(int *)(param_2 + 4);
    if (iVar4 << 0xd < 0) {
      sVar1 = FUN_000178f8(*(int *)(param_2 + 0x1c),*(int *)(param_2 + 0x1c) >> 0x1f);
      sVar1 = sVar1 + -0x10e;
    }
    else {
      sVar1 = 1;
    }
    *(short *)(piVar5 + 2) = sVar1;
    while (iVar4 << 0x13 < 0) {
      if (iVar4 << 0xd < 0) {
        param_2 = **(int **)(*(int *)(param_2 + 0x14) + 4);
      }
      else {
        param_2 = *(int *)(param_2 + 0xc);
      }
      if (param_2 == 0) break;
      iVar4 = *(int *)(param_2 + 4);
    }
  }
  iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *piVar5 = param_2;
  *(ushort *)((int)piVar5 + 10) = param_3;
  piVar5[1] = (int)param_1;
  piVar5[3] = 0;
  piVar5[4] = iVar4;
  piVar5[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar5[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar5[7] = 0;
  piVar5[8] = iVar4;
  piVar5[9] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar5[10] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar5[10] = 0;
  piVar5[0xb] = iVar4;
  return iVar6;
}
