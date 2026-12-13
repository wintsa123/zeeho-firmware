// 功能：功能未能确认；可见调用方 s2n_connection_tls_exporter。
// 名称：FUN_004e6c04
// 地址：0x4e6c04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004e6c04(undefined4 param_1)

{
  int iVar1;
  undefined1 local_9;

  local_9 = 0;
  iVar1 = FUN_00514ee0(param_1,&local_9);
  if (iVar1 != 0) {
    local_9 = 0;
  }
  return local_9;
}
