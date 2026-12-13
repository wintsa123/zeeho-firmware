// 功能：功能未能确认；可见调用方 QPixmapCache::remove。
// 名称：FUN_41afd4f4
// 地址：0x41afd4f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41afd4f4(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;

  FUN_41afd2d8(param_1 + 8);
  piVar1 = (int *)FUN_41afd282(param_1 + 8,param_2,0);
  iVar2 = *piVar1;
  bVar3 = *(int *)(param_1 + 8) != iVar2;
  if (bVar3) {
    FUN_41afd48c(param_1,iVar2 + 0xc);
  }
  return bVar3;
}
