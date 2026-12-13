// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_415b79ec
// 地址：0x415b79ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b79ec(int param_1)

{
  int iVar1;

  iVar1 = FUN_414d5546(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 8),1,4);
  }
  return;
}
