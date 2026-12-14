// 功能：实现 hasPendingEvents：检查条件或比较数据并返回判断结果；调用 QCoreApplication::hasPendingEvents、QAbstractEventDispatcher::instance，根据条件分支处理，返回处理结果。
// 名称：hasPendingEvents
// 地址：0x41599f5a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::hasPendingEvents() */

void QCoreApplication::hasPendingEvents(void)

{
  int *piVar1;

  piVar1 = (int *)QAbstractEventDispatcher::instance((QThread *)0x0);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41599f6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x34))();
  return;
}
