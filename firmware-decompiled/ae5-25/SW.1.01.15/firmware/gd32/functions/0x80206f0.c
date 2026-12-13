// 功能：功能未能确认；可见将 0x6d305b1b 写入 uVar2 偏移 0x200019b4 处的操作。
// 名称：FUN_080206f0
// 地址：0x80206f0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080206f0(uint param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = FUN_0803e578();
  uVar4 = (uVar2 % 3600000) % 60000;
  iVar3 = FUN_0804ad58(param_3,0x2f);
  if (iVar3 != 0) {
    param_3 = iVar3 + 1;
  }
  uVar1 = FUN_0804ac20(0x200019b4,&DAT_08050548,*(undefined4 *)((param_1 % 7) * 4 + 0x20000190),
                       uVar2 / 3600000,(uVar2 % 3600000) / 60000,uVar4 / 1000,uVar4 % 1000,param_3,
                       param_4);
  iVar3 = FUN_0804afa0(uVar1 + 0x200019b4,param_5);
  uVar2 = (uint)uVar1 + iVar3 & 0xffff;
  *(undefined4 *)(uVar2 + 0x200019b4) = 0x6d305b1b;
  *(undefined2 *)(uVar2 + 0x200019b8) = 0xa0d;
  *(undefined1 *)(uVar2 + 0x200019ba) = 0;
  if (param_1 == 6) {
    FUN_0803b07c(0x200019b4,uVar2 + 6 & 0xffff);
  }
  else {
    FUN_080209e8(5,0x200019b4);
  }
  return;
}
