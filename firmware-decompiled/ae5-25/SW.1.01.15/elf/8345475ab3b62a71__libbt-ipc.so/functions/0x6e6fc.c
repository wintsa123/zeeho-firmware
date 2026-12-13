// 功能：功能未能确认；可见对 goep_client_create_connection 的调用。
// 名称：lib_bip_client_connect
// 地址：0x6e6fc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint lib_bip_client_connect(undefined4 *param_1,int param_2)

{
  uint uVar1;

  if (DAT_00162f00 != 0 || param_2 == 0) {
    return 0;
  }
  DAT_00162f09 = *param_1;
  DAT_00162f0d = *(undefined2 *)(param_1 + 1);
  uVar1 = goep_client_create_connection(0x6e22d,param_1,param_2,0,&DAT_00162f04,&DAT_000d76a0);
  if (uVar1 == 0) {
    DAT_00162f00 = 1;
  }
  return uVar1 & 0xff;
}
