// 功能：功能未能确认；可见对 s2n_connection_get_client_auth_type 的调用。
// 名称：FUN_004a49ec
// 地址：0x4a49ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_004a49ec(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int local_c;

  iVar1 = s2n_connection_get_client_auth_type(param_1,&local_c);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)(local_c != 0);
  }
  return uVar2;
}
