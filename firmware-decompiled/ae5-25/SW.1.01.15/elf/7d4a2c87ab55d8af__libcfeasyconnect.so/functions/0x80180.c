// 功能：资源清理包装：调用 qCleanupResources_res 后原样返回传入参数。
// 名称：FUN_00080180
// 地址：0x80180
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00080180(undefined4 param_1)

{
  qCleanupResources_res();
  return param_1;
}
