// 功能：CmpHelperNE<unsigned long long,unsigned long long>：比较两值是否不等，不等返回 AssertionSuccess，否则生成 "!=" 失败断言。
// 名称：CmpHelperNE<unsigned_long_long,unsigned_long_long>
// 地址：0x9e748
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionResult testing::internal::CmpHelperNE<unsigned long long, unsigned long
   long>(char const*, char const*, unsigned long long const&, unsigned long long const&) */

internal * __thiscall
testing::internal::CmpHelperNE<unsigned_long_long,unsigned_long_long>
          (internal *this,char *param_1,char *param_2,ulonglong *param_3,ulonglong *param_4)

{
  if (*(int *)((int)param_3 + 4) == *(int *)((int)param_4 + 4) && (int)*param_3 == (int)*param_4) {
    CmpHelperOpFailure<unsigned_long_long,unsigned_long_long>
              (this,param_1,param_2,param_3,param_4,"!=");
  }
  else {
    AssertionSuccess((testing *)this);
  }
  return this;
}
