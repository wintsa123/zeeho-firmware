// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_00022ea8、FUN_00024264、FUN_00030b88、FUN_00022eda，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003143e
// 地址：0x3143e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003143e(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;

  if (((int *)*param_1 == (int *)0x0) || (*(int *)*param_1 == 1)) {
    return;
  }
  puVar1 = operator_new(0x14);
  iVar2 = *param_1;
  *puVar1 = 0;
  puVar1[1] = *(undefined4 *)(iVar2 + 4);
  FUN_00022ea8();
  puVar1[2] = *(undefined4 *)(iVar2 + 8);
  FUN_00022ea8();
  FUN_00024264(puVar1 + 3,iVar2 + 0xc);
  FUN_00024264(puVar1 + 4,iVar2 + 0x10);
  FUN_00030b88(puVar1);
  iVar2 = FUN_00022eda(*param_1);
  if ((iVar2 == 0) && (pvVar3 = (void *)*param_1, pvVar3 != (void *)0x0)) {
    FUN_00022f88((int)pvVar3 + 0x10);
    FUN_00022f88((int)pvVar3 + 0xc);
    FUN_00022f08((int)pvVar3 + 8);
    FUN_00022f08((int)pvVar3 + 4);
    operator_delete(pvVar3);
  }
  *param_1 = (int)puVar1;
  return;
}
