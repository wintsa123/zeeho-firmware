// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x34 处的操作。
// 名称：FUN_000ec23c
// 地址：0xec23c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ec23c(int param_1)

{
  FUN_000e504c(param_1 + 0x14);
  FUN_000e510c(param_1 + 0x24);
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_000e0fd4("modules_.size() > 0");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  *(undefined1 *)(param_1 + 0x34) = 1;
  return;
}
