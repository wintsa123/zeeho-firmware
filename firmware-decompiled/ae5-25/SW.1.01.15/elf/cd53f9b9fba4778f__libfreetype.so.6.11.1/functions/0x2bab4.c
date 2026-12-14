// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0002baf8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002bab4
// 地址：0x2bab4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_0002bab4(int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  if ((*(int *)(param_1 + 0x14) == 0) || (*(char *)(param_1 + 0xd) == '\0')) {
    lVar1 = (longlong)*(int *)(param_1 + 0x10) * (longlong)param_2;
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    return (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  }
  uVar3 = *(uint *)(param_1 + 0x18);
  iVar4 = *(uint *)(param_1 + 0x18) * 0x14 + param_1;
  while( true ) {
    if ((*(int *)(param_1 + 0x14) - 1U <= uVar3) || (param_2 < *(int *)(iVar4 + 0x38))) break;
    uVar3 = uVar3 + 1;
    iVar4 = iVar4 + 0x14;
  }
  if (uVar3 != 0) {
    iVar4 = uVar3 * 0x14 + param_1;
    do {
      iVar2 = *(int *)(iVar4 + 0x24);
      iVar4 = iVar4 + -0x14;
      if (iVar2 <= param_2) {
        *(uint *)(param_1 + 0x18) = uVar3;
        goto LAB_0002baf8;
      }
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  iVar2 = *(int *)(param_1 + 0x24);
  uVar3 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (param_2 < iVar2) {
    lVar1 = (longlong)*(int *)(param_1 + 0x10) * (longlong)(param_2 - iVar2);
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    return *(int *)(param_1 + 0x28) +
           ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
  }
LAB_0002baf8:
  param_1 = uVar3 * 0x14 + param_1;
  lVar1 = (longlong)*(int *)(param_1 + 0x2c) * (longlong)(param_2 - iVar2);
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  return *(int *)(param_1 + 0x28) +
         ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
}
