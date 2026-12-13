// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_414fad2c
// 地址：0x414fad2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414fad2c(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_414d5546(*param_1);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)*param_1,0x14,4);
  }
  return param_1;
}
