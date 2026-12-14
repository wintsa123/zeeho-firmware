// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033632，包含循环遍历，读写参数对象字段。
// 名称：FUN_00025e14
// 地址：0x25e14
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00025e14(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  while ((piVar1 = *(int **)(param_1 + 0x584), piVar1 != (int *)(param_1 + 0x584) &&
         (piVar1 != (int *)0x0))) {
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *piVar1 = 0;
    piVar1[1] = 0;
    FUN_00033632(piVar1,0x98);
  }
  return;
}
