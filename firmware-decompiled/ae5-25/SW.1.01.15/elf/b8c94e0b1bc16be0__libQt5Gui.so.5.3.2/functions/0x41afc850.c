// 功能：功能未能确认；可见调用方 QPixmapCache::find。
// 名称：FUN_41afc850
// 地址：0x41afc850
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41afc850(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_41afd328(param_1 + 8);
  if (iVar1 == 0) {
    FUN_41afc6da(param_1,param_2);
  }
  return iVar1;
}
