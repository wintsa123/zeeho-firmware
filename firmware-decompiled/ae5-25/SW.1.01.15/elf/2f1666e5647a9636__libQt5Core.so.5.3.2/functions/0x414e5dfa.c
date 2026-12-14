// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_414e5ca0、FUN_414d5462、FUN_414d7b82、FUN_414d552c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414e5dfa
// 地址：0x414e5dfa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e5dfa(int *param_1)

{
  undefined4 *puVar1;
  undefined4 extraout_r2;
  int iVar2;
  void *pvVar3;
  int iVar4;

  if (((int *)*param_1 == (int *)0x0) || (iVar2 = *(int *)*param_1, iVar2 == 1)) {
    return;
  }
  puVar1 = operator_new(0x14);
  iVar4 = *param_1;
  *puVar1 = 0;
  FUN_414e5ca0(puVar1 + 1,iVar4 + 4,extraout_r2,0,iVar2);
  puVar1[2] = *(undefined4 *)(iVar4 + 8);
  FUN_414d5462();
  puVar1[3] = *(undefined4 *)(iVar4 + 0xc);
  FUN_414d5462();
  FUN_414e5ca0(puVar1 + 4,iVar4 + 0x10);
  FUN_414d7b82(puVar1);
  iVar2 = FUN_414d552c(*param_1);
  if ((iVar2 == 0) && (pvVar3 = (void *)*param_1, pvVar3 != (void *)0x0)) {
    FUN_414e5ce0(pvVar3);
    operator_delete(pvVar3);
  }
  *param_1 = (int)puVar1;
  return;
}
