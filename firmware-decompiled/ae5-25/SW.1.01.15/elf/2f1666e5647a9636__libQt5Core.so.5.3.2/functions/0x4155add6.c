// 功能：功能未能确认；可见对 QProcessEnvironment::QProcessEnvironment 的调用。
// 名称：processEnvironment
// 地址：0x4155add6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::processEnvironment() const */

void QProcess::processEnvironment(void)

{
  QProcessEnvironment *in_r0;
  int in_r1;

  QProcessEnvironment::QProcessEnvironment
            (in_r0,(QProcessEnvironment *)(*(int *)(in_r1 + 4) + 0x140));
  return;
}
