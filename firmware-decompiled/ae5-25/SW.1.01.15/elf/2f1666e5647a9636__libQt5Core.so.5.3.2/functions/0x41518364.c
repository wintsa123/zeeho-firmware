// 功能：功能未能确认。
// 名称：secsTo
// 地址：0x41518364
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QElapsedTimer::secsTo(QElapsedTimer const&) const */

undefined8 __thiscall QElapsedTimer::secsTo(QElapsedTimer *this,QElapsedTimer *param_1)

{
  return CONCAT44((*(int *)(param_1 + 4) - *(int *)(this + 4)) -
                  (uint)(*(uint *)param_1 < *(uint *)this),*(uint *)param_1 - *(uint *)this);
}
