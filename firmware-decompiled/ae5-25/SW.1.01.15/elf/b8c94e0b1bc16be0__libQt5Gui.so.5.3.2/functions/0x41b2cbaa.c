// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6ab4、FUN_41b2caa8、FUN_41b2c99c、QArrayData::deallocate，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41b2cbaa
// 地址：0x41b2cbaa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b2cbaa(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  QArrayData *pQVar3;
  QArrayData *pQVar4;

  iVar1 = FUN_41ad6ab4(*param_1);
  if (iVar1 == 0) {
    pQVar4 = (QArrayData *)*param_1;
    iVar2 = *(int *)(pQVar4 + 0xc);
    iVar1 = *(int *)(pQVar4 + 4);
    for (pQVar3 = pQVar4 + iVar2; pQVar3 != pQVar4 + iVar1 * 0xc + iVar2; pQVar3 = pQVar3 + 0xc) {
      FUN_41b2caa8(pQVar3 + 4);
      FUN_41b2c99c(pQVar3);
    }
    QArrayData::deallocate(pQVar4,0xc,4);
  }
  return param_1;
}
