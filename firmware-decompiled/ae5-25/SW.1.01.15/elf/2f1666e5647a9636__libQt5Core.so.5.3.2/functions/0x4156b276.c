// 功能：实现 childGroups：处理相关业务逻辑；调用 QSettings::childGroups，返回处理结果。
// 名称：childGroups
// 地址：0x4156b276
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::childGroups() const */

void QSettings::childGroups(void)

{
  int in_r1;

  (**(code **)(**(int **)(in_r1 + 4) + 0x14))();
  return;
}
