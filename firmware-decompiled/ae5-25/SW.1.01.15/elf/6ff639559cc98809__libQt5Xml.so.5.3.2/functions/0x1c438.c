// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0001c438
// 地址：0x1c438
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001c438(void)

{
  undefined4 *puVar1;

  puVar1 = operator_new(4);
  *puVar1 = 0;
  return;
}
