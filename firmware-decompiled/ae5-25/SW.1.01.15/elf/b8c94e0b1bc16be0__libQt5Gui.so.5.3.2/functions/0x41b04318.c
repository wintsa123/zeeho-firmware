// 功能：实现 iconName：处理相关业务逻辑；调用 QIconEngine::iconName，返回处理结果，反编译提示：通过 *in_r1 + 0x34 处的函数指针间接调用。
// 名称：iconName
// 地址：0x41b04318
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIconEngine::iconName() const */

void QIconEngine::iconName(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = &QArrayData::shared_null;
  (**(code **)(*in_r1 + 0x34))();
  return;
}
