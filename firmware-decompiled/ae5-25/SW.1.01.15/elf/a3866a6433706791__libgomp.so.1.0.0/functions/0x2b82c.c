// 功能：功能未能确认；函数体调用了 FUN_00019f08。
// 名称：GOMP_PLUGIN_debug
// 地址：0x2b82c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_PLUGIN_debug(undefined4 param_1,undefined4 param_2)

{
  if (DAT_00042428 == 0) {
    return;
  }
  FUN_00019f08(param_1,param_2);
  return;
}
