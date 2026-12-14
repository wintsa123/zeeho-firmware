// 功能：DoubleLE：判断 double 值是否小于等于给定上界。
// 名称：DoubleLE
// 地址：0xa98e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::DoubleLE(char const*, char const*, double, double) */

char * testing::DoubleLE(char *param_1,char *param_2,double param_3,double param_4)

{
  internal::FloatingPointLE<double>(param_1,param_2,param_3,param_4);
  return param_1;
}
