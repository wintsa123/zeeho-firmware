// 功能：功能未能确认；函数体调用了 FUN_41aeb148。
// 名称：inputDirection
// 地址：0x41adac72
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformInputContext::inputDirection() const */

undefined4 QPlatformInputContext::inputDirection(void)

{
  int iVar1;

  iVar1 = FUN_41aeb148();
  return *(undefined4 *)(iVar1 + 0x44);
}
