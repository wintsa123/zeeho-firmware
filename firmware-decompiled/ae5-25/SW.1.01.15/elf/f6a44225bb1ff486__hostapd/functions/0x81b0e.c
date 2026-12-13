// 功能：功能未能确认；函数体调用了 FUN_00081a86、FUN_00081960。
// 名称：FUN_00081b0e
// 地址：0x81b0e
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00081b0e(void)

{
  int iVar1;
  int in_stack_00000004;

  iVar1 = FUN_00081a86();
  if (iVar1 != 0) {
    if (in_stack_00000004 != 0) {
      FUN_00081960(iVar1,in_stack_00000004);
    }
    FUN_00081ab0(iVar1);
  }
  return iVar1;
}
