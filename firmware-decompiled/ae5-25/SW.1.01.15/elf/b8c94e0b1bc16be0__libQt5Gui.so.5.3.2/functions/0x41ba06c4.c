// 功能：功能未能确认；可见将 0 写入 this 偏移 0x28 处的操作。
// 名称：end
// 地址：0x41ba06c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStrokerOps::end() */

void __thiscall QStrokerOps::end(QStrokerOps *this)

{
  if (1 < *(int *)(this + 8)) {
    (**(code **)(*(int *)this + 0x10))();
  }
  *(undefined4 *)(this + 0x28) = 0;
  return;
}
