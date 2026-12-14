// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00064be8
// 地址：0x64be8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00064be8(int param_1,int param_2,void *param_3)

{
  undefined2 *puVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  int iVar5;

  memcpy((void *)(param_1 + 8),(void *)(param_1 + (*(int *)(param_1 + 0x3134) + 4) * 2),
         (*(int *)(param_1 + 0xc28) - *(int *)(param_1 + 0x3134)) * 2);
  memcpy((void *)(param_1 + (*(int *)(param_1 + 0xc28) + 4) * 2 + *(int *)(param_1 + 0x3134) * -2),
         param_3,*(int *)(param_1 + 0x3134) * 2);
  iVar3 = *(int *)(param_1 + 0xc28);
  if (iVar3 == 0) {
    return;
  }
  iVar5 = *(int *)(param_1 + 4);
  psVar2 = (short *)(param_1 + 6);
  puVar1 = (undefined2 *)(param_2 + -2);
  psVar4 = (short *)(iVar5 + -2);
  do {
    psVar4 = psVar4 + 1;
    psVar2 = psVar2 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = (short)((int)*psVar4 * (int)*psVar2 + 0x2000 >> 0xe);
  } while (psVar4 != (short *)(iVar5 + (iVar3 + 0x7fffffff) * 2));
  return;
}
