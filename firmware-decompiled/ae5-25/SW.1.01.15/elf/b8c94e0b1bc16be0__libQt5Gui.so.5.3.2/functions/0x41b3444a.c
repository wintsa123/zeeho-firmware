// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6ade、FUN_41ad6ab4、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b3444a
// 地址：0x41b3444a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b3444a(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  QArrayData *pQVar3;
  QArrayData *pQVar4;

  FUN_41ad6ade(param_1 + 4);
  iVar1 = FUN_41ad6ab4(*param_1);
  if (iVar1 == 0) {
    pQVar3 = (QArrayData *)*param_1;
    iVar2 = *(int *)(pQVar3 + 4);
    iVar1 = *(int *)(pQVar3 + 0xc);
    for (pQVar4 = pQVar3 + iVar1; pQVar4 != pQVar3 + iVar1 + iVar2 * 0x10; pQVar4 = pQVar4 + 0x10) {
      FUN_41ad6ade(pQVar4 + 4);
    }
    QArrayData::deallocate(pQVar3,0x10,4);
  }
  return param_1;
}
