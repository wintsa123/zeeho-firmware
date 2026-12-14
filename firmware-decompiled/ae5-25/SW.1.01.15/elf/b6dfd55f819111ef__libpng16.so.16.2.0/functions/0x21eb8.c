// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017580、png_error，使用字符串 "png_set_unknown_chunks now expects a valid lo…"，并访问全局量 LAB_00021eea，根据条件分支处理。
// 名称：FUN_00021eb8
// 地址：0x21eb8
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

byte FUN_00021eb8(int param_1,byte param_2)

{
  param_2 = param_2 & 0xb;
  if (param_2 != 0) {
LAB_00021eea:
    for (; (param_2 & ~-param_2) != 0; param_2 = param_2 & param_2 - 1) {
    }
    return param_2;
  }
  if (-1 < *(int *)(param_1 + 0x1bc) << 0x10) {
    FUN_00017580(param_1,"png_set_unknown_chunks now expects a valid location");
    param_2 = *(byte *)(param_1 + 0x1bc) & 0xb;
    if ((*(byte *)(param_1 + 0x1bc) & 0xb) != 0) goto LAB_00021eea;
  }
                    /* WARNING: Subroutine does not return */
  png_error(param_1,"invalid location in png_set_unknown_chunks");
}
