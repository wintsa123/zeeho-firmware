// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007046c，操作全局量 DAT_000d9a98、DAT_000d9a80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000705b4
// 地址：0x705b4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000705b4(void)

{
  if (-1 < DAT_000d9a98 << 0x1f) {
    FUN_0007046c();
  }
  if (**(char **)(DAT_000d9a80 + 0x20) == 'a') {
    *(undefined4 *)(DAT_000d9a80 + 0xc) = 5;
  }
  return;
}
