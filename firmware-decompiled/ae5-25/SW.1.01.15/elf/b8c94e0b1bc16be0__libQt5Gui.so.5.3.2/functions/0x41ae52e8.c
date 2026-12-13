// 功能：功能未能确认；可见函数指针操作。
// 名称：_q_clearAlert
// 地址：0x41ae52e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowPrivate::_q_clearAlert() */

void __thiscall QWindowPrivate::_q_clearAlert(QWindowPrivate *this)

{
  int iVar1;

  if ((*(int **)(this + 0x4c) == (int *)0x0) ||
     (iVar1 = (**(code **)(**(int **)(this + 0x4c) + 0x90))(), iVar1 == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41ae5308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x4c) + 0x8c))(*(int **)(this + 0x4c),0);
  return;
}
