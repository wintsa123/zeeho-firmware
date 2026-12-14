// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b4ce98、QArrayData::deallocate，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b484d0
// 地址：0x41b484d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b484d0(QArrayData *param_1)

{
  int iVar1;
  int iVar2;
  QArrayData *pQVar3;

  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0xc);
  for (pQVar3 = param_1 + iVar2; pQVar3 != param_1 + iVar2 + iVar1 * 4; pQVar3 = pQVar3 + 4) {
    FUN_41b4ce98(pQVar3);
  }
  QArrayData::deallocate(param_1,4,4);
  return;
}
