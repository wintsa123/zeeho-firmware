// 功能：功能未能确认；可见对 QHashData::free_helper 的调用。
// 名称：FUN_4157311c
// 地址：0x4157311c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4157311c(int *param_1)

{
  int iVar1;

  iVar1 = FUN_414d5546(*param_1 + 8);
  if (iVar1 == 0) {
    QHashData::free_helper((QHashData *)*param_1,FUN_41572f22 + 1);
  }
  return param_1;
}
