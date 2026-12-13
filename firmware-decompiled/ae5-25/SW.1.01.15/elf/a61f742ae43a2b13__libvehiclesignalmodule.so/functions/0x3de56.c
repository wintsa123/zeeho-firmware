// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0003de56
// 地址：0x3de56
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

bool FUN_0003de56(int param_1)

{
  if (param_1 == 0) {
    return true;
  }
  return param_1 - 3U < 4;
}
