// 功能：QFile：读取 Link。
// 名称：readLink
// 地址：0x41554a26
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::readLink() const */

void QFile::readLink(void)

{
  int *piVar1;
  int in_r1;

  piVar1 = (int *)(**(code **)(**(int **)(in_r1 + 4) + 0x14))();
  (**(code **)(*piVar1 + 0x5c))();
  return;
}
