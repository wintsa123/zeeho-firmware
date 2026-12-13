// 功能：调用 memset 按字节填充内存。
// 名称：FUN_000e9530
// 地址：0xe9530
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000e9530(undefined4 *param_1,ushort *param_2,undefined4 param_3)

{
  ushort uVar1;
  undefined4 local_c0;
  ushort *local_bc;
  uint local_b8;

  uVar1 = *param_2;
  memset(&local_c0,0,0xa8);
  local_c0 = FUN_000c3944(param_2,param_3);
  local_b8 = (uint)((uVar1 & 0x300) == 0x300);
  local_bc = param_2 + 5;
  FUN_000d2318(*param_1,0x11,&local_c0);
  return;
}
