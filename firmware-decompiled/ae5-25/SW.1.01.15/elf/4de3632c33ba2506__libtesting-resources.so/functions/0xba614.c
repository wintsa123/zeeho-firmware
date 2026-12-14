// 功能：输出否定匹配器的描述：在正向描述前加 "not "。
// 名称：DescribeNegationTo
// 地址：0xba614
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::MatcherDescriberInterface::DescribeNegationTo(std::ostream*) const */

void __thiscall
testing::MatcherDescriberInterface::DescribeNegationTo
          (MatcherDescriberInterface *this,ostream *param_1)

{
  std::operator<<(param_1,"not (");
  (**(code **)(*(int *)this + 8))(this,param_1);
  std::operator<<(param_1,")");
  return;
}
