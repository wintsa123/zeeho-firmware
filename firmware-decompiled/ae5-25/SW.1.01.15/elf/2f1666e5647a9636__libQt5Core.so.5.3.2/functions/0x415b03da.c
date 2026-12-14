// 功能：实现 remainingTime：处理相关业务逻辑；调用 QTimer::remainingTime、QAbstractEventDispatcher::instance，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：remainingTime
// 地址：0x415b03da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimer::remainingTime() const */

void __thiscall QTimer::remainingTime(QTimer *this)

{
  int *piVar1;

  if (*(int *)(this + 8) == -1) {
    return;
  }
  piVar1 = (int *)QAbstractEventDispatcher::instance((QThread *)0x0);
                    /* WARNING: Could not recover jumptable at 0x415b03f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x50))(piVar1,*(undefined4 *)(this + 8));
  return;
}
