// 功能：功能未能确认；可见对 QStrokerOps::end 的调用。
// 名称：end
// 地址：0x41ba1d9c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDashStroker::end() */

void __thiscall QDashStroker::end(QDashStroker *this)

{
  QStrokerOps::end((QStrokerOps *)this);
  if (*(int **)(this + 0x38) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41ba1db0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x38) + 0xc))();
  return;
}
