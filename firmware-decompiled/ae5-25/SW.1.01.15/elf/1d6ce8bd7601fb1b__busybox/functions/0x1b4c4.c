// 功能：功能未能确认；函数体调用了 FUN_0009050c。
// 名称：FUN_0001b4c4
// 地址：0x1b4c4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001b4c4(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = FUN_0009050c(param_1,*(undefined4 *)(DAT_000d9a7c + 0x20),param_2 + -1);
  *(undefined1 *)(param_1 + (uVar1 & ~((int)uVar1 >> 0x1f))) = 0;
  return;
}
