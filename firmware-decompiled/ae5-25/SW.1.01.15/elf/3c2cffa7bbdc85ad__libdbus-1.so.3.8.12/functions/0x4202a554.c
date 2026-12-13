// 功能：功能未能确认；可见调用方 dbus_connection_get_unix_process_id。
// 名称：FUN_4202a554
// 地址：0x4202a554
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202a554(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  *param_2 = 0xffffffff;
  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1e) < 0) {
    uVar1 = FUN_42017ca4(*(undefined4 *)(param_1 + 0x10));
    iVar2 = FUN_4201d384(uVar1,0);
    if (iVar2 != 0) {
      uVar1 = FUN_4201d3bc(uVar1);
      *param_2 = uVar1;
      return 1;
    }
  }
  return 0;
}
