// 功能：功能未能确认；可见将 param_1 写入 this 偏移 0x28 处的操作。
// 名称：begin
// 地址：0x41ba06bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStrokerOps::begin(void*) */

void __thiscall QStrokerOps::begin(QStrokerOps *this,void *param_1)

{
  *(void **)(this + 0x28) = param_1;
  *(undefined4 *)(this + 8) = 0;
  return;
}
