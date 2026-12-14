// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150a2e6、QArrayData::deallocate，包含循环遍历，读写参数对象字段。
// 名称：FUN_41506ce0
// 地址：0x41506ce0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41506ce0(QArrayData *param_1)

{
  QArrayData *pQVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0xc);
  for (pQVar1 = param_1 + iVar2; pQVar1 != param_1 + iVar2 + iVar3 * 0x10; pQVar1 = pQVar1 + 0x10) {
    FUN_4150a2e6();
  }
  QArrayData::deallocate(param_1,0x10,4);
  return;
}
