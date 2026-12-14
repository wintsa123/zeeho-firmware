// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_0004ee14、FUN_00032478、close，使用字符串 "nl80211: Remove monitor interface: refcount=%…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000562c4
// 地址：0x562c4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000562c4(int param_1)

{
  if (0 < *(int *)(param_1 + 0x238)) {
    *(int *)(param_1 + 0x238) = *(int *)(param_1 + 0x238) + -1;
  }
  FUN_000337a0(2,"nl80211: Remove monitor interface: refcount=%d",*(undefined4 *)(param_1 + 0x238));
  if (*(int *)(param_1 + 0x238) < 1) {
    if (-1 < *(int *)(param_1 + 0x234)) {
      FUN_0004ee14(param_1);
      *(undefined4 *)(param_1 + 0x234) = 0xffffffff;
    }
    if (-1 < *(int *)(param_1 + 0x230)) {
      FUN_00032478();
      close(*(int *)(param_1 + 0x230));
      *(undefined4 *)(param_1 + 0x230) = 0xffffffff;
    }
  }
  return;
}
