// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000d2318，使用字符串 "nl80211: RFKILL blocked"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000db648
// 地址：0xdb648
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000db648(int param_1)

{
  FUN_000204c8(2,"nl80211: RFKILL blocked");
  if (*(int *)(param_1 + 0x224) == 10) {
    FUN_000d2318(*(undefined4 *)(param_1 + 0x40),0x1a,0);
    return;
  }
  return;
}
