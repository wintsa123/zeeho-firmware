// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// 名称：FUN_415a47f8
// 地址：0x415a47f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a47f8(int *param_1)

{
  int iVar1;
  int iVar2;

  if (1 < *(uint *)((QHashData *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper((QHashData *)*param_1,FUN_415a4484 + 1,FUN_415a446e + 1,0x20,8)
    ;
    iVar2 = FUN_414d5546(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((QHashData *)*param_1,FUN_415a446e + 1);
    }
    *param_1 = iVar1;
  }
  return;
}
