// 功能：功能未能确认；函数体调用了 FUN_41560d0e、FUN_414de02c。
// 名称：searchPaths
// 地址：0x41560e6e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QResource::searchPaths() */

void QResource::searchPaths(void)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];

  uVar1 = FUN_41560d0e();
  FUN_414de02c(auStack_14,uVar1);
  FUN_41560c0e();
  FUN_414e5ca0();
  FUN_41560bfa(auStack_14);
  return;
}
