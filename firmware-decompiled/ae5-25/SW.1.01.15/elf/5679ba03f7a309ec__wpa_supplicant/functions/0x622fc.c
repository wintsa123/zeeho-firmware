// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_00066518。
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
