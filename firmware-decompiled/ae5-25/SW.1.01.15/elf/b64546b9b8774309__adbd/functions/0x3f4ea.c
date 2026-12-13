// 功能：功能未能确认；可见对 SUB84 的调用。
// 名称：FUN_0003f4ea
// 地址：0x3f4ea
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f4ea(void)

{
  double in_d0;
  undefined4 local_10;

  local_10 = SUB84(in_d0,0);
  if (in_d0 < 0.0) {
    local_10 = SUB84(-in_d0,0);
  }
  return local_10;
}
