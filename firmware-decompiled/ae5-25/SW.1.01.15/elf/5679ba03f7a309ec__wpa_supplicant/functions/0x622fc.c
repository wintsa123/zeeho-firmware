// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_00066518，使用字符串 "OSU provisioning fetch scan completed"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000622fc
// 地址：0x622fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000622fc(int param_1)

{
  FUN_000204c8(2,"OSU provisioning fetch scan completed");
  if (*(char *)(param_1 + 0xd18) < '\0') {
    *(ushort *)(param_1 + 0xd18) = *(ushort *)(param_1 + 0xd18) & 0xfe9d | 0x60;
    FUN_00066518(param_1);
    return;
  }
  FUN_000204c8(2,"OSU fetch have been canceled");
  return;
}
