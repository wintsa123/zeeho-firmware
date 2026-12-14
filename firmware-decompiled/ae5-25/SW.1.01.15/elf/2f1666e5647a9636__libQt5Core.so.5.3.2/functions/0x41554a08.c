// 功能：实现 exists：处理相关业务逻辑；调用 QFile::exists，返回处理结果，反编译提示：通过 *piVar1 + 0x54 处的函数指针间接调用。
// 名称：exists
// 地址：0x41554a08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::exists() const */

uint QFile::exists(void)

{
  int in_r0;
  int *piVar1;
  uint uVar2;

  piVar1 = (int *)(**(code **)(**(int **)(in_r0 + 4) + 0x14))();
  uVar2 = (**(code **)(*piVar1 + 0x54))(piVar1,0xff00000);
  return (uVar2 & 0x7fffff) >> 0x16;
}
