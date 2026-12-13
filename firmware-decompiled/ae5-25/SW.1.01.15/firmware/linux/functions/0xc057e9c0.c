// 功能：功能未能确认。
// 名称：gckHARDWARE_NeedBaseAddress
// 地址：0xc057e9c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckHARDWARE_NeedBaseAddress(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  if (param_3 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *param_3 = 0;
  return 0;
}
