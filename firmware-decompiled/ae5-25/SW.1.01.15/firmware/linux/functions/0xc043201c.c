// 功能：减少 ucounts 引用计数：关中断原子递减，归零时从全局哈希表摘除并 kfree 结构。
// 名称：put_ucounts
// 地址：0xc043201c
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_ucounts(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  iVar1 = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  iVar2 = param_1[4];
  param_1[4] = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    kfree(0,param_2,iVar1);
    return;
  }
  piVar3 = (int *)param_1[1];
  if (piVar3 != (int *)0x0) {
    param_2 = *param_1;
    *piVar3 = param_2;
    if (param_2 != 0) {
      *(int **)(param_2 + 4) = piVar3;
    }
    *param_1 = 0;
    param_1[1] = 0;
  }
  kfree(param_1,param_2,iVar1);
  return;
}
