// 功能：功能未能确认；函数体调用了 FUN_41af78c4、FUN_41b68970。
// 名称：FUN_41b6d6ee
// 地址：0x41b6d6ee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6d6ee(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint uVar1;

  uVar1 = FUN_41af78c4(param_6);
  FUN_41b68970(*(undefined4 *)(param_1 + 0x28),
               uVar1 & 0xff00ff00 | (uVar1 & 0xff00ff) >> 0x10 | (uVar1 & 0xff00ff) << 0x10,param_2,
               param_3,param_4,param_5,*(undefined4 *)(param_1 + 0x20));
  return;
}
