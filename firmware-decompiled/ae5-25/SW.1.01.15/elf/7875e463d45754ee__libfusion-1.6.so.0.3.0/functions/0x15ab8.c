// 功能：功能未能确认。
// 名称：fusion_ref_stat
// 地址：0x15ab8
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_ref_stat(undefined4 *param_1,undefined4 *param_2)

{
  if (*(char *)(param_1 + 0x14) == '\0') {
    *param_2 = *param_1;
    return 0;
  }
  return 0x192fa3bd;
}
