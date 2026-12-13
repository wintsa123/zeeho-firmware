// 功能：调用 operator_new 分配对象存储空间。
// 名称：clone
// 地址：0x414dca1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QException::clone() const */

void QException::clone(void)

{
  undefined4 *puVar1;

  puVar1 = operator_new(4);
  *puVar1 = &PTR_FUN_414dcb68_1_41786a10;
  return;
}
