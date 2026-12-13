// 功能：功能未能确认；检查条件 param_1 < 8。
// 名称：FUN_ram_02d24f00
// 地址：0x2d24f00
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d24f00(uint param_1,undefined4 param_2)

{
  if (param_1 < 8) {
    *(undefined4 *)(param_1 * 4 + -0x63ff7e20) = param_2;
    return 0;
  }
  FUN_ram_02e6869e("[ipc]:error %d is invalid >= %d\n",param_1,8);
  return 0xfffffffc;
}
