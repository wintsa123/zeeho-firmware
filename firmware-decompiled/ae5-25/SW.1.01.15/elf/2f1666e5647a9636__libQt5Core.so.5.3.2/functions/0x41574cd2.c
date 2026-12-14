// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41574ca8、FUN_414d7bdc、QArrayData::deallocate，包含循环遍历，读写参数对象字段。
// 名称：FUN_41574cd2
// 地址：0x41574cd2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41574cd2(QArrayData *param_1)

{
  QArrayData *pQVar1;
  int iVar2;
  QArrayData *pQVar3;

  iVar2 = *(int *)(param_1 + 0xc);
  pQVar1 = (QArrayData *)FUN_41574ca8();
  for (pQVar3 = param_1 + iVar2; pQVar1 != pQVar3; pQVar3 = pQVar3 + 0x10) {
    FUN_414d7bdc(pQVar3);
  }
  QArrayData::deallocate(param_1,0x10,4);
  return;
}
