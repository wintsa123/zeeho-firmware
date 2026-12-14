// 功能：CmpHelperGE<unsigned long long,unsigned int>：比较 unsigned long long >= unsigned int，成功返回 AssertionSuccess，否则生成 ">=" 失败断言。
// 名称：CmpHelperGE<unsigned_long_long,unsigned_int>
// 地址：0x9e798
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionResult testing::internal::CmpHelperGE<unsigned long long, unsigned int>(char
   const*, char const*, unsigned long long const&, unsigned int const&) */

internal * __thiscall
testing::internal::CmpHelperGE<unsigned_long_long,unsigned_int>
          (internal *this,char *param_1,char *param_2,ulonglong *param_3,uint *param_4)

{
  if (*(int *)((int)param_3 + 4) == 0 && (uint)*param_3 < *param_4) {
    CmpHelperOpFailure<unsigned_long_long,unsigned_int>(this,param_1,param_2,param_3,param_4,">=");
  }
  else {
    AssertionSuccess((testing *)this);
  }
  return this;
}
