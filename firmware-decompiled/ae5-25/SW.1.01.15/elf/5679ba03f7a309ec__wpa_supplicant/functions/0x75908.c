// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_00075350。
// 名称：FUN_00075908
// 地址：0x75908
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00075908(undefined4 param_1,undefined4 param_2)

{
  FUN_000204c8(2,"WPS:  * Encryption Type Flags (0x%x)",0xd);
  FUN_00075350(param_2,0x1010);
  FUN_00075350(param_2,2);
  FUN_00075350(param_2,0xd);
  return 0;
}
