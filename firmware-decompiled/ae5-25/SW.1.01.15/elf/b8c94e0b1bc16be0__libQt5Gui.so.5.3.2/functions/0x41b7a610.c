// 功能：QPaintEngine：设置 SystemClip。
// 名称：setSystemClip
// 地址：0x41b7a610
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::setSystemClip(QRegion const&) */

void __thiscall QPaintEngine::setSystemClip(QPaintEngine *this,QRegion *param_1)

{
  int *piVar1;

  piVar1 = *(int **)(this + 0x10);
  QRegion::operator=((QRegion *)(piVar1 + 3),param_1);
  if ((*(byte *)(piVar1 + 0x15) & 3) == 0) {
    return;
  }
  FUN_41b7ab82(piVar1);
                    /* WARNING: Could not recover jumptable at 0x41b7a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 8))(piVar1);
  return;
}
