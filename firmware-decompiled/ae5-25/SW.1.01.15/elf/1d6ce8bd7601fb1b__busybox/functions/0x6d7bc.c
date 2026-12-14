// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006d734，操作全局量 DAT_000d92f0、DAT_000d9248，根据条件分支处理。
// 名称：FUN_0006d7bc
// 地址：0x6d7bc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006d7bc(uint param_1)

{
  uint uVar1;
  bool bVar2;

  if (-1 < (int)param_1) {
    (&DAT_000d92f0)[param_1 >> 5] = 1 << (param_1 & 0x1f) | (&DAT_000d92f0)[param_1 >> 5];
    if ((-1 < (int)DAT_000d9248) && ((int)DAT_000d9248 < (int)param_1)) {
      uVar1 = DAT_000d922c + -1 + (uint)(7 < DAT_000d9228);
      bVar2 = (uint)((int)param_1 >> 0x1f) <= uVar1;
      if (uVar1 == (int)param_1 >> 0x1f) {
        bVar2 = param_1 <= DAT_000d9228 - 8;
      }
      DAT_000d9248 = param_1;
      DAT_000d924c = param_1;
      if (!bVar2) {
        FUN_0006d734();
        return;
      }
    }
  }
  return;
}
