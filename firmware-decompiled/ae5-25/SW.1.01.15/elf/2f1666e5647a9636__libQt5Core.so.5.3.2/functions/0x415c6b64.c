// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// 名称：FUN_415c6b64
// 地址：0x415c6b64
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415c6b64(int *param_1)

{
  int iVar1;
  int iVar2;

  if (1 < *(uint *)((QHashData *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper((QHashData *)*param_1,FUN_415c8164 + 1,FUN_415c6628 + 1,0x28,8)
    ;
    iVar2 = FUN_414d5546(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((QHashData *)*param_1,FUN_415c6628 + 1);
    }
    *param_1 = iVar1;
  }
  return;
}
