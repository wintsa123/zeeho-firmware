// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e0b6、FUN_418b5774、FUN_418b55de、QArrayData::deallocate，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_418b57e6
// 地址：0x418b57e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418b57e6(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  QArrayData *pQVar3;
  QArrayData *pQVar4;

  iVar1 = FUN_4186e0b6(*param_1);
  if (iVar1 == 0) {
    pQVar4 = (QArrayData *)*param_1;
    iVar2 = *(int *)(pQVar4 + 0xc);
    iVar1 = *(int *)(pQVar4 + 4);
    for (pQVar3 = pQVar4 + iVar2; pQVar3 != pQVar4 + iVar1 * 0xc + iVar2; pQVar3 = pQVar3 + 0xc) {
      FUN_418b5774(pQVar3 + 4);
      FUN_418b55de(pQVar3);
    }
    QArrayData::deallocate(pQVar4,0xc,4);
  }
  return param_1;
}
