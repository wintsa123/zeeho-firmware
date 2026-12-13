// 功能：功能未能确认；可见将 0x305b1b5d 写入 uVar2 偏移 0x200019b4 处的操作。
// 名称：FUN_080207e4
// 地址：0x80207e4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080207e4(uint param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;

  uVar2 = FUN_0803e578();
  uVar4 = (uVar2 % 3600000) % 60000;
  iVar3 = FUN_0804ad58(param_5,0x2f);
  if (iVar3 != 0) {
    param_5 = iVar3 + 1;
  }
  uVar1 = FUN_0804ac20(0x200019b4,&DAT_08050548,*(undefined4 *)((param_1 % 7) * 4 + 0x20000190),
                       uVar2 / 3600000,(uVar2 % 3600000) / 60000,uVar4 / 1000,uVar4 % 1000,param_5,
                       param_6);
  iVar3 = FUN_0804ac20(uVar1 + 0x200019b4,&DAT_08050574,param_2);
  uVar2 = (uint)uVar1 + iVar3 & 0xffff;
  if (param_4 != 0) {
    puVar5 = (undefined1 *)(param_3 + -1);
    do {
      puVar5 = puVar5 + 1;
      FUN_0804ac20(uVar2 + 0x200019b4,"%02X ",*puVar5);
      uVar2 = uVar2 + 3 & 0xffff;
    } while (puVar5 != (undefined1 *)(param_3 + (param_4 - 1U & 0xffff)));
  }
  *(undefined4 *)(uVar2 + 0x200019b4) = 0x305b1b5d;
  *(undefined4 *)(uVar2 + 0x200019b8) = 0xa0d6d;
  FUN_080209e8(5,0x200019b4,uVar2 + 7 & 0xffff,"35;40");
  return;
}
