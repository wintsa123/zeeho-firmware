// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_00066592。
// 名称：FUN_000637d0
// 地址：0x637d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000637d0(int param_1)

{
  FUN_000204c8(2,"Cancel OSU fetch");
  FUN_00066592(param_1);
  *(ushort *)(param_1 + 0xd18) = *(ushort *)(param_1 + 0xd18) & 0xfe3d;
  return;
}
