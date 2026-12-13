// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x30 处的操作。
// 名称：FUN_ram_02e21338
// 地址：0x2e21338
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e21338(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    FUN_ram_02e6869e("Error! %s failed due to NULL psi-monitor instance!!!\n","PSM_SetMode");
    return 0;
  }
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return 1;
}
