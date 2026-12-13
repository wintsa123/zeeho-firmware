// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_0002381e
// 地址：0x2381e
// 组件：hostapd
// 反编译器：Ghidra 12.2

bool FUN_0002381e(int param_1)

{
  bool bVar1;
  int iVar2;

  bVar1 = false;
  if (*(undefined4 **)(param_1 + 0x51c) != (undefined4 *)0x0) {
    iVar2 = strcmp((char *)**(undefined4 **)(param_1 + 0x51c),"none");
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
