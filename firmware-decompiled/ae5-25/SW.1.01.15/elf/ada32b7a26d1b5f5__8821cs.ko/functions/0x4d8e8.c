// 功能：功能未能确认。
// 名称：test_st_match_rule
// 地址：0x4d8e8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool test_st_match_rule(undefined4 param_1,undefined4 param_2,ushort *param_3,undefined4 param_4,
                       ushort *param_5)

{
  if ((ushort)(*param_3 << 8 | *param_3 >> 8) == 0x1389) {
    return true;
  }
  return (ushort)(*param_5 << 8 | *param_5 >> 8) == 0x1389;
}
