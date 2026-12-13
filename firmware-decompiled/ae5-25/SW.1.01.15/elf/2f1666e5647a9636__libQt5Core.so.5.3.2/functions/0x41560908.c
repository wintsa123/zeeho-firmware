// 功能：功能未能确认；函数体调用了 FUN_41570f20、FUN_41576454。
// 名称：FUN_41560908
// 地址：0x41560908
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41560908(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [20];

  iVar2 = *(int *)(param_1 + 4);
  FUN_41570f20();
  iVar1 = FUN_41576454(param_1);
  if (iVar1 != 0) {
    FUN_41573550(auStack_28);
    FUN_41560ab4(iVar2 + 0x10,auStack_28);
    FUN_4154ead6(auStack_28);
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_1 + 9);
  }
  return iVar1;
}
