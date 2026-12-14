// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_41ad6a76、FUN_41aefe48、FUN_41ad7834、FUN_41af02b8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41af02d0
// 地址：0x41af02d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af02d0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;

  if (((int *)*param_1 != (int *)0x0) && (*(int *)*param_1 != 1)) {
    puVar1 = operator_new(0xc);
    iVar2 = *param_1;
    *puVar1 = 0;
    puVar1[1] = *(undefined4 *)(iVar2 + 4);
    puVar1[2] = *(undefined4 *)(iVar2 + 8);
    FUN_41ad6a76();
    FUN_41aefe48(puVar1);
    iVar2 = FUN_41ad7834(*param_1);
    if ((iVar2 == 0) && (pvVar3 = (void *)*param_1, pvVar3 != (void *)0x0)) {
      FUN_41af02b8(pvVar3);
      operator_delete(pvVar3);
    }
    *param_1 = (int)puVar1;
  }
  return;
}
