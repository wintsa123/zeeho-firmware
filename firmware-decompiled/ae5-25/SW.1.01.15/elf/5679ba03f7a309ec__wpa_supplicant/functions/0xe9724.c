// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000e22cc、FUN_000256e0、close，使用字符串 "nl80211: Remove monitor interface: refcount=%…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000e9724
// 地址：0xe9724
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000e9724(int param_1)

{
  if (0 < *(int *)(param_1 + 0x238)) {
    *(int *)(param_1 + 0x238) = *(int *)(param_1 + 0x238) + -1;
  }
  FUN_000204c8(2,"nl80211: Remove monitor interface: refcount=%d",*(undefined4 *)(param_1 + 0x238));
  if (*(int *)(param_1 + 0x238) < 1) {
    if (-1 < *(int *)(param_1 + 0x234)) {
      FUN_000e22cc(param_1);
      *(undefined4 *)(param_1 + 0x234) = 0xffffffff;
    }
    if (-1 < *(int *)(param_1 + 0x230)) {
      FUN_000256e0();
      close(*(int *)(param_1 + 0x230));
      *(undefined4 *)(param_1 + 0x230) = 0xffffffff;
    }
  }
  return;
}
