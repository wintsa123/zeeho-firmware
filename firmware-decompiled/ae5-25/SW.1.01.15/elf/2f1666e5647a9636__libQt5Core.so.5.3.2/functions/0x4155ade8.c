// 功能：实现 workingDirectory：处理相关业务逻辑；调用 QProcess::workingDirectory、FUN_414d5462，返回处理结果。
// 名称：workingDirectory
// 地址：0x4155ade8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::workingDirectory() const */

void QProcess::workingDirectory(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x94);
  FUN_414d5462();
  return;
}
