// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41903db6、FUN_41903dfe、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41903e48
// 地址：0x41903e48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41903e48(int *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;

  iVar1 = FUN_41903db6(param_1,param_2,0);
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  else {
    iVar8 = *(int *)(param_2 + 8);
    FUN_41903dfe(param_1);
    iVar3 = *param_1;
    iVar5 = iVar3 + 0x10;
    iVar4 = *(int *)(iVar3 + 0xc);
    iVar1 = *(int *)(iVar3 + 8) + iVar1;
    pvVar2 = *(void **)(iVar5 + iVar1 * 4);
    puVar6 = (undefined4 *)(iVar5 + iVar1 * 4);
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    puVar7 = puVar6;
    while (puVar6 = puVar6 + 1, puVar6 != (undefined4 *)(iVar5 + iVar4 * 4)) {
      pvVar2 = (void *)*puVar6;
      if (*(int *)((int)pvVar2 + 8) == iVar8) {
        operator_delete(pvVar2);
      }
      else {
        *puVar7 = pvVar2;
        puVar7 = puVar7 + 1;
      }
    }
    iVar1 = (int)puVar6 - (int)puVar7 >> 2;
    *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) - iVar1;
  }
  return iVar1;
}
