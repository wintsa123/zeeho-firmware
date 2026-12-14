// 功能：实现 allKeys：处理相关业务逻辑；调用 QSettings::allKeys，返回处理结果。
// 名称：allKeys
// 地址：0x4156b24a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::allKeys() const */

void QSettings::allKeys(void)

{
  int in_r1;

  (**(code **)(**(int **)(in_r1 + 4) + 0x14))();
  return;
}
