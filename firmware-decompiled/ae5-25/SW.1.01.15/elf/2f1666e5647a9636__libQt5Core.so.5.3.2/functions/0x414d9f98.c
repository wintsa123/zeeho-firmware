// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414da20c、QArrayData::deallocate，包含循环遍历，读写参数对象字段。
// 名称：FUN_414d9f98
// 地址：0x414d9f98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d9f98(QArrayData *param_1)

{
  QArrayData *pQVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0xc);
  for (pQVar1 = param_1 + iVar2; pQVar1 != param_1 + iVar2 + iVar3 * 4; pQVar1 = pQVar1 + 4) {
    FUN_414da20c();
  }
  QArrayData::deallocate(param_1,4,4);
  return;
}
