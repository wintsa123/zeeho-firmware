// 功能：通过过程链接表转发对 __ubsan::RegisterUndefinedBehaviorReport 的调用。
// 名称：RegisterUndefinedBehaviorReport
// 地址：0x141c8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan::RegisterUndefinedBehaviorReport(UndefinedBehaviorReport *param_1)

{
  RegisterUndefinedBehaviorReport(param_1);
  return;
}
