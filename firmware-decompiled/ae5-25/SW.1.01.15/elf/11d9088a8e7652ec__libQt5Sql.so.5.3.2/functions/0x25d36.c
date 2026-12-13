// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_00025d36
// 地址：0x25d36
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00025d36(int param_1)

{
  int iVar1;

  iVar1 = FUN_0001f492(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 0xc),1,4);
    return;
  }
  return;
}
