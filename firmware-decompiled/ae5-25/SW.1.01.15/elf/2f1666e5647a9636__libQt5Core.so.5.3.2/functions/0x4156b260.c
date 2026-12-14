// 功能：实现 childKeys：处理相关业务逻辑；调用 QSettings::childKeys，返回处理结果。
// 名称：childKeys
// 地址：0x4156b260
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::childKeys() const */

void QSettings::childKeys(void)

{
  int in_r1;

  (**(code **)(**(int **)(in_r1 + 4) + 0x14))();
  return;
}
