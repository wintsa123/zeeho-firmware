// 功能：实现 fileName：处理相关业务逻辑；调用 QSettings::fileName，返回处理结果。
// 名称：fileName
// 地址：0x4156b206
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::fileName() const */

void QSettings::fileName(void)

{
  int in_r1;

  (**(code **)(**(int **)(in_r1 + 4) + 0x28))();
  return;
}
