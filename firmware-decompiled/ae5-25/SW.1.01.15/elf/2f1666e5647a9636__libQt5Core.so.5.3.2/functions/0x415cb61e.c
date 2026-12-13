// 功能：功能未能确认；通过 *piVar1 + 0x1c 处的函数指针间接调用。
// 名称：aliases
// 地址：0x415cb61e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeType::aliases() const */

void QMimeType::aliases(void)

{
  int *piVar1;

  FUN_415ca3f8();
  piVar1 = (int *)FUN_415ca486();
  (**(code **)(*piVar1 + 0x1c))();
  return;
}
