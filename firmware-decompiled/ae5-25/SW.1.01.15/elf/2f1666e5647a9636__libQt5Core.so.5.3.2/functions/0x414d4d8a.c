// 功能：功能未能确认；函数体调用了 FUN_414d4c08。
// 名称：stop
// 地址：0x414d4d8a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::stop() */

void __thiscall QAbstractAnimation::stop(QAbstractAnimation *this)

{
  if (*(int *)(*(int *)(this + 4) + 0x40) == 0) {
    return;
  }
  FUN_414d4c08(*(int *)(this + 4),0);
  return;
}
