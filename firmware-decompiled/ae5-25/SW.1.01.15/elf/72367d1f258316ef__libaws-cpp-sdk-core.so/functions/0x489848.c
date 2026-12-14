// 功能：把连接的 server_max_early_data_size 字段设为零
// 名称：FUN_00489848
// 地址：0x489848
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00489848(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = s2n_connection_set_server_max_early_data_size(param_1,0);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
