// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、ExclusiveAccess、hasExclusiveAccess、FUN_41ad7834、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bb215c
// 地址：0x41bb215c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bb215c(int *param_1)

{
  undefined2 uVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;

  puVar4 = (undefined4 *)*param_1;
  if ((puVar4 != (undefined4 *)0x0) && (puVar4[1] != 1)) {
    uVar6 = *puVar4;
    uVar1 = *(undefined2 *)(puVar4 + 2);
    puVar4 = operator_new(0xc);
    puVar4[1] = 0;
    *puVar4 = uVar6;
    piVar5 = puVar4 + 1;
    *(undefined2 *)(puVar4 + 2) = uVar1;
    do {
      ExclusiveAccess(piVar5);
      bVar2 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar2);
    *piVar5 = *piVar5 + 1;
    iVar3 = FUN_41ad7834(*param_1 + 4);
    if ((iVar3 == 0) && ((void *)*param_1 != (void *)0x0)) {
      operator_delete((void *)*param_1);
    }
    *param_1 = (int)puVar4;
  }
  return;
}
