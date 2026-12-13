// 功能：功能未能确认；检查条件 param_2 < 3。
// 名称：FUN_0000a0fa
// 地址：0xa0fa
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000a0fa(uint *param_1,uint param_2)

{
  if (param_2 < 3) {
    *param_1 = param_2 | *param_1 & 0xfffffff0;
    return 0;
  }
  return 0x16;
}
