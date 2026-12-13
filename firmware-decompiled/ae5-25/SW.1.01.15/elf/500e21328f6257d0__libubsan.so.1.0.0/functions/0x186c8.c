// 功能：将 param_1 写入 DAT_00057d08。
// 名称：RegisterUndefinedBehaviorReport
// 地址：0x186c8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

/* __ubsan::RegisterUndefinedBehaviorReport(__ubsan::UndefinedBehaviorReport*) */

void __ubsan::RegisterUndefinedBehaviorReport(UndefinedBehaviorReport *param_1)

{
  DAT_00057d08 = param_1;
  return;
}
