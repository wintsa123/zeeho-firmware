// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41948268、QArrayData::deallocate，包含循环遍历，读写参数对象字段。
// 名称：FUN_4194828e
// 地址：0x4194828e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194828e(undefined4 param_1,QArrayData *param_2)

{
  QArrayData *pQVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0xc);
  iVar2 = *(int *)(param_2 + 4);
  for (pQVar1 = param_2 + iVar3; pQVar1 != param_2 + iVar2 * 0x14 + iVar3; pQVar1 = pQVar1 + 0x14) {
    FUN_41948268();
  }
  QArrayData::deallocate(param_2,0x14,4);
  return;
}
