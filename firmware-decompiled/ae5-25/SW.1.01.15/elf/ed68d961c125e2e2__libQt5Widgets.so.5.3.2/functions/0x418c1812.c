// 功能：实现 keyReleaseEvent：清理、释放相关资源或注销对象；调用 QAbstractSpinBox::keyReleaseEvent、FUN_418c17a2，根据条件分支处理，返回处理结果。
// 名称：keyReleaseEvent
// 地址：0x418c1812
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::keyReleaseEvent(QKeyEvent*) */

void __thiscall QAbstractSpinBox::keyReleaseEvent(QAbstractSpinBox *this,QKeyEvent *param_1)

{
  if ((*(int *)(*(int *)(this + 4) + 0x168) << 0x1f < 0) &&
     (-1 < (int)((uint)(byte)param_1[0x2a] << 0x1f))) {
    FUN_418c17a2();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x418c182e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x100) + 0x14))();
  return;
}
