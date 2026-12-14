// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097328，操作全局量 DAT_000d9a98、DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0005b734
// 地址：0x5b734
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005b734(void)

{
  if (DAT_000d9a98 << 0x1d < 0) {
    return;
  }
  FUN_00097328(DAT_000d9a80 + 0x18);
  return;
}
