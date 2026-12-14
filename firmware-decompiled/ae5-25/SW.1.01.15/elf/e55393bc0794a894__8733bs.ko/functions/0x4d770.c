// 功能：实现 test_st_match_rule：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x1389，返回处理结果。
// 名称：test_st_match_rule
// 地址：0x4d770
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool test_st_match_rule(undefined4 param_1,undefined4 param_2,ushort *param_3,undefined4 param_4,
                       ushort *param_5)

{
  if ((ushort)(*param_3 << 8 | *param_3 >> 8) == 0x1389) {
    return true;
  }
  return (ushort)(*param_5 << 8 | *param_5 >> 8) == 0x1389;
}
