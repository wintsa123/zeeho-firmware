// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e0b6、QArrayData::deallocate，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4192007a
// 地址：0x4192007a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4192007a(undefined4 *param_1)

{
  QArrayData *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QArrayData *pQVar5;
  QArrayData *pQVar6;

  iVar2 = FUN_4186e0b6(*param_1);
  if (iVar2 == 0) {
    pQVar5 = (QArrayData *)*param_1;
    iVar4 = *(int *)(pQVar5 + 4);
    iVar2 = *(int *)(pQVar5 + 0xc);
    pQVar1 = pQVar5 + iVar2;
    while (pQVar6 = pQVar1, pQVar6 != pQVar5 + iVar2 + iVar4 * 4) {
      iVar3 = FUN_4186e0b6(*(undefined4 *)pQVar6);
      pQVar1 = pQVar6 + 4;
      if (iVar3 == 0) {
        QArrayData::deallocate(*(QArrayData **)pQVar6,4,4);
      }
    }
    QArrayData::deallocate(pQVar5,4,4);
  }
  return param_1;
}
