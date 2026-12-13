// 功能：功能未能确认；可见调用方 dbus_connection_get_object_path_data。
// 名称：FUN_42025eb8
// 地址：0x42025eb8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42025eb8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;

  local_c = 0;
  iVar1 = FUN_42025878(*(undefined4 *)(param_1 + 8),param_2,0,0,&local_c);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (local_c == 0) {
      return 0;
    }
    uVar2 = *(undefined4 *)(iVar1 + 0x10);
  }
  return uVar2;
}
