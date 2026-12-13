// 功能：功能未能确认；可见调用方 dbus_connection_get_adt_audit_session_data。
// 名称：FUN_4202a58c
// 地址：0x4202a58c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202a58c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  *param_2 = 0;
  *param_3 = 0;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x44) << 0x1e)) {
    return 0;
  }
  uVar1 = FUN_42017ca4(*(undefined4 *)(param_1 + 0x10));
  iVar2 = FUN_4201d384(uVar1,2);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = FUN_4201d3c8(uVar1);
  *param_2 = uVar3;
  uVar1 = FUN_4201d3cc(uVar1);
  *param_3 = uVar1;
  return 1;
}
