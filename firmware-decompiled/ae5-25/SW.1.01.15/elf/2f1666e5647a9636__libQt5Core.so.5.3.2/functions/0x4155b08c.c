// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// 名称：FUN_4155b08c
// 地址：0x4155b08c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155b08c(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = QHashData::detach_helper((QHashData *)*param_1,FUN_4155ca88 + 1,FUN_4155ca72 + 1,0x14,4);
  iVar2 = FUN_414d5546(*param_1 + 8);
  if (iVar2 == 0) {
    QHashData::free_helper((QHashData *)*param_1,FUN_4155ca72 + 1);
  }
  *param_1 = iVar1;
  return;
}
