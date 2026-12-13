// 功能：功能未能确认；函数体调用了 FUN_414d5462。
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
