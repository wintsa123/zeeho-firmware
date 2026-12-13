// 功能：功能未能确认；通过 *piVar1 + 0x28 处的函数指针间接调用。
// 名称：globPatterns
// 地址：0x415cb6a2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeType::globPatterns() const */

void QMimeType::globPatterns(void)

{
  int *piVar1;
  undefined4 *in_r1;

  FUN_415ca3f8();
  piVar1 = (int *)FUN_415ca486();
  (**(code **)(*piVar1 + 0x28))(piVar1,*in_r1);
  FUN_414e5ca0();
  return;
}
