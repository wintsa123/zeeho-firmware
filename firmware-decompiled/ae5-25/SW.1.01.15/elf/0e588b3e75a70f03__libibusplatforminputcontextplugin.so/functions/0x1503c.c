// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QArrayData::deallocate，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001503c
// 地址：0x1503c
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_0001503c(QArrayData *param_1)

{
  QArrayData *pQVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 4);
  for (pQVar1 = param_1 + iVar3; pQVar1 != param_1 + iVar2 * 0x1c + iVar3; pQVar1 = pQVar1 + 0x1c) {
    (*(code *)**(undefined4 **)pQVar1)();
  }
  QArrayData::deallocate(param_1,0x1c,4);
  return;
}
