// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00078238、FUN_0007800c、FUN_0007829c、FUN_00078564，操作全局量 DAT_000d9a98、DAT_000d9a80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00078a68
// 地址：0x78a68
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00078a68(int param_1)

{
  if (DAT_000d9a98 << 0x18 < 0) {
    FUN_00078238(param_1 + *(int *)(*(int *)(DAT_000d9a80[0xe] + *DAT_000d9a80 * 4) + -4));
  }
  else {
    *DAT_000d9a80 = param_1 + *DAT_000d9a80;
  }
  FUN_0007800c();
  FUN_0007829c();
  FUN_00078564();
  return;
}
