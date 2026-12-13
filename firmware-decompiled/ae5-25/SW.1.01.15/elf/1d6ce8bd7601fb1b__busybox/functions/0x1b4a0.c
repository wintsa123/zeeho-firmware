// 功能：功能未能确认；函数体调用了 FUN_000904c0。
// 名称：FUN_0001b4a0
// 地址：0x1b4a0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001b4a0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = DAT_000d9a7c;
  uVar2 = FUN_000904c0(*(undefined4 *)(DAT_000d9a7c + 0x20),param_1,
                       *(int *)(DAT_000d9a7c + 0x1c) + -1);
  *(undefined4 *)(*(int *)(iVar1 + 0x20) + (uVar2 & ~((int)uVar2 >> 0x1f)) * 4) = 0;
  return;
}
