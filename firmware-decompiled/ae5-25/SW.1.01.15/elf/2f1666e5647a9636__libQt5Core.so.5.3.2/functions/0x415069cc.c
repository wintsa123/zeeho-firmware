// 功能：功能未能确认；函数体调用了 FUN_41509fea。
// 名称：FUN_415069cc
// 地址：0x415069cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415069cc(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41509fea();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x10);
  }
  return uVar2;
}
