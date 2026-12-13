// 功能：功能未能确认；函数体调用了 FUN_000974ac。
// 名称：FUN_00066344
// 地址：0x66344
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00066344(void)

{
  if (DAT_000d9238 < 2) {
    return;
  }
  FUN_000974ac("status %u/%u",DAT_000d9234);
  return;
}
