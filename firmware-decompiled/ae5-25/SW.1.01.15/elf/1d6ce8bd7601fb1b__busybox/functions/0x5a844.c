// 功能：功能未能确认；函数体调用了 FUN_0009c2dc、FUN_0009c2f6。
// 名称：FUN_0005a844
// 地址：0x5a844
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005a844(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_78 [16];
  uint local_68;

  FUN_0009c2dc(param_1,0x180);
  iVar1 = FUN_0009c2f6(param_1,auStack_78);
  if (iVar1 == -1) {
    FUN_0005a0e8("stat ",param_1);
  }
  if ((local_68 & 0xf000) != 0x1000) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("%s: fatal: %s exists but is not a fifo",DAT_000d9244,param_1);
  }
  uVar2 = FUN_0009777e(param_1,0x800);
  *(undefined4 *)(param_2 + 0x20) = uVar2;
  FUN_00097402();
  uVar2 = FUN_0009777e(param_1,0x801);
  *(undefined4 *)(param_2 + 0x24) = uVar2;
  FUN_00097402();
  FUN_0005a620(param_2);
  return;
}
