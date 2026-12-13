// 功能：析构 RuleEngine 对象。
// 名称：~RuleEngine
// 地址：0x3f3566
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Endpoints::RuleEngine::~RuleEngine() */

RuleEngine * __thiscall Aws::Crt::Endpoints::RuleEngine::~RuleEngine(RuleEngine *this)

{
  undefined4 uVar1;

  uVar1 = aws_endpoints_rule_engine_release(*(undefined4 *)this);
  *(undefined4 *)this = uVar1;
  return this;
}
