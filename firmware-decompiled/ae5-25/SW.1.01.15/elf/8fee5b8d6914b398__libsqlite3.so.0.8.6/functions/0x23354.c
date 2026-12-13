// 功能：功能未能确认；函数体调用了 FUN_0001d574。
// 名称：FUN_00023354
// 地址：0x23354
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00023354(int param_1)

{
  if ((*(uint *)(param_1 + 0x44) & 0xffff00) == 0) {
    FUN_0001d574();
    return;
  }
  return;
}
