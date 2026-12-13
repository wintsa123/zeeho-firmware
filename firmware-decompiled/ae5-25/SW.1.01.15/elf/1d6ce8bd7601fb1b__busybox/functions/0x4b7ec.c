// 功能：功能未能确认；函数体调用了 FUN_00094c64。
// 名称：FUN_0004b7ec
// 地址：0x4b7ec
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004b7ec(void)

{
  if ((*(int *)(DAT_000d9a80 + 0x38) == 0) || (*(int *)(*(int *)(DAT_000d9a80 + 0x38) + 8) != 0)) {
    return;
  }
  FUN_00094c64();
  return;
}
