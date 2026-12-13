// 功能：功能未能确认；函数体调用了 FUN_000197f8、FUN_000199b4。
// 名称：FUN_000199fc
// 地址：0x199fc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000199fc(void)

{
  if (*(int *)(DAT_000d9a7c + 0x14) == 0) {
    return;
  }
  FUN_000197f8(1);
  FUN_000199b4();
  return;
}
