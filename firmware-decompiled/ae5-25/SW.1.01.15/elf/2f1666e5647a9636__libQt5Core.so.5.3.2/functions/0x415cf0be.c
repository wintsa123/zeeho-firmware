// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415cf0aa、operator_delete、FUN_41513160、FUN_414dac86、FUN_415d0cfa，操作全局量 PTR_FUN_415cf0be_1_4178645c、DAT_4178817c，根据条件分支处理，包含循环遍历。
// 名称：FUN_415cf0be
// 地址：0x415cf0be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415cf0be(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *pvVar5;

  iVar1 = param_1[3];
  *param_1 = &PTR_FUN_415cf0be_1_4178645c;
  iVar2 = *(int *)(iVar1 + 0xc);
  puVar3 = (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
  while (puVar3 != (undefined4 *)(iVar1 + 0x10 + iVar2 * 4)) {
    puVar4 = puVar3 + 1;
    pvVar5 = (void *)*puVar3;
    puVar3 = puVar4;
    if (pvVar5 != (void *)0x0) {
      FUN_415cf0aa(pvVar5);
      operator_delete(pvVar5);
    }
  }
  FUN_41513160(param_1 + 5);
  FUN_414dac86(param_1 + 4);
  FUN_415d0cfa(param_1 + 3);
  *param_1 = &DAT_4178817c;
  QDateTime::~QDateTime((QDateTime *)(param_1 + 2));
  return param_1;
}
