// 功能：功能未能确认；函数体调用了 FUN_00019878。
// 名称：FUN_000198fc
// 地址：0x198fc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000198fc(void)

{
  if (*(uint *)(DAT_000d9a7c + 0x14) < *(uint *)(DAT_000d9a7c + 0x18)) {
    FUN_00019878();
    return;
  }
  return;
}
