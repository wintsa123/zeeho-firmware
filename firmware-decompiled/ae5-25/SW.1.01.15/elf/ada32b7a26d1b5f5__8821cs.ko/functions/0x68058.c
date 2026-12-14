// 功能：实现 match_mstat_sniff_rules：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。
// 名称：match_mstat_sniff_rules
// 地址：0x68058
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool match_mstat_sniff_rules(int param_1,uint param_2)

{
  if (mstat_sniff_rule_num < 1) {
    return false;
  }
  if (mstat_sniff_rules._0_4_ != param_1) {
    return false;
  }
  if (param_2 < (uint)mstat_sniff_rules._4_4_) {
    return false;
  }
  return param_2 <= (uint)mstat_sniff_rules._8_4_;
}
