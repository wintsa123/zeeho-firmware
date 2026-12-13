// 功能：功能未能确认；可见调用方 QLibraryInfo::location。
// 名称：FUN_414dacc8
// 地址：0x414dacc8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414dacc8(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if ((DAT_4178d1a4 < -1) || (puVar2 = (undefined4 *)FUN_414da7d8(), puVar2 == (undefined4 *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *puVar2;
  }
  return uVar1;
}
