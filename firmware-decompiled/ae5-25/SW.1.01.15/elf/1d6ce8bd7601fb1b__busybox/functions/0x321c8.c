// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f50c、FUN_0008f540，操作全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_000321c8
// 地址：0x321c8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000321c8(undefined4 param_1,int param_2)

{
  uint uVar1;

  uVar1 = DAT_000d9a98;
  if (param_2 == 0) {
    if ((int)(DAT_000d9a98 << 0x1f) < 0) {
      return;
    }
  }
  else {
    if (param_2 == 1) {
      if ((int)(DAT_000d9a98 << 0x1e) < 0) {
        return;
      }
      uVar1 = DAT_000d9a98 & 1;
    }
    else {
      if ((int)(DAT_000d9a98 << 0x1d) < 0) {
        return;
      }
      if (-1 < (int)(DAT_000d9a98 << 0x1f)) {
        FUN_0008f50c(9);
      }
      uVar1 = uVar1 & 2;
    }
    if (uVar1 == 0) {
      FUN_0008f50c(9);
    }
  }
  FUN_0008f540(param_1);
  return;
}
