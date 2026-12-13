// 功能：功能未能确认；检查条件 *param_3 < 8。
// 名称：gckHARDWARE_Nop
// 地址：0xc057c87c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckHARDWARE_Nop(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  if (param_2 != (undefined4 *)0x0 && param_3 == (uint *)0x0) {
    return 0xffffffff;
  }
  if (param_2 != (undefined4 *)0x0) {
    if (*param_3 < 8) {
      return 0xfffffff5;
    }
    *param_2 = 0x18000000;
  }
  if (param_3 == (uint *)0x0) {
    return 0;
  }
  *param_3 = 8;
  return 0;
}
