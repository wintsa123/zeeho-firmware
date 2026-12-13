// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_4154ead6
// 地址：0x4154ead6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4154ead6(int param_1)

{
  int iVar1;

  iVar1 = FUN_414d5546(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 4),1,4);
  }
  FUN_414d7bdc(param_1);
  return param_1;
}
