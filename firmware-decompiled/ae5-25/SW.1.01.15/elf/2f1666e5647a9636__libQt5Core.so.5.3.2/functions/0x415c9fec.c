// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_415c9fec
// 地址：0x415c9fec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415c9fec(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_415c9fec_1_41786424;
  iVar1 = FUN_414d5546(param_1[0x13]);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)param_1[0x13],1,4);
  }
  FUN_415c9c00(param_1);
  return param_1;
}
