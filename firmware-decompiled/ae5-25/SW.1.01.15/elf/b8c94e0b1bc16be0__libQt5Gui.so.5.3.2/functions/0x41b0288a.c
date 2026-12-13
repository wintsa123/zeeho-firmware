// 功能：功能未能确认；可见对 QString::fromLatin1_helper 的调用。
// 名称：FUN_41b0288a
// 地址：0x41b0288a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b0288a(undefined4 *param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 *local_10;
  char *pcStack_c;

  local_10 = param_1;
  pcStack_c = param_2;
  FUN_41ae827e(&local_10,"QIconLoaderEngine");
  uVar1 = QString::fromLatin1_helper(pcStack_c,(int)local_10);
  *param_1 = uVar1;
  return param_1;
}
