// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186dff2、QListData::detach、operator_new、FUN_41920da4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419211c2
// 地址：0x419211c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_419211c2(int *param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;

  *param_1 = *param_2;
  iVar1 = FUN_4186dff2();
  if (iVar1 == 0) {
    QListData::detach((int)param_1);
    iVar1 = *param_1;
    iVar5 = *(int *)(iVar1 + 0xc);
    puVar3 = (undefined4 *)(*param_2 + *(int *)(*param_2 + 8) * 4 + 0xc);
    for (puVar4 = (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
        (undefined4 *)(iVar1 + 0x10 + iVar5 * 4) != puVar4; puVar4 = puVar4 + 1) {
      pvVar2 = operator_new(8);
      puVar3 = puVar3 + 1;
      FUN_41920da4(pvVar2,*puVar3);
      *puVar4 = pvVar2;
    }
  }
  return param_1;
}
