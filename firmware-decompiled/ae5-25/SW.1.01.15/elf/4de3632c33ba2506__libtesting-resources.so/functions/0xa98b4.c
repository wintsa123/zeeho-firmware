// 功能：FloatLE：判断 float 值是否小于等于给定上界。
// 名称：FloatLE
// 地址：0xa98b4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::FloatLE(char const*, char const*, float, float) */

testing * __thiscall
testing::FloatLE(testing *this,char *param_1,char *param_2,float param_3,float param_4)

{
  internal::FloatingPointLE<float>((internal *)this,param_1,param_2,param_3,param_4);
  return this;
}
