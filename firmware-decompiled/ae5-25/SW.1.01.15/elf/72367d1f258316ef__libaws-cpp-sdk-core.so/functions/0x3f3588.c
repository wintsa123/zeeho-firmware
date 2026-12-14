// 功能：执行端点规则引擎解析：取 RequestContext 的原生句柄调用 aws_endpoints_rule_engine_resolve，并把返回的 resolved endpoint 包装成 ResolutionOutcome。
// 名称：Resolve
// 地址：0x3f3588
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Endpoints::RuleEngine::Resolve(Aws::Crt::Endpoints::RequestContext const&) const */

RequestContext * Aws::Crt::Endpoints::RuleEngine::Resolve(RequestContext *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_r1;
  RequestContext *in_r2;
  undefined4 uVar3;
  aws_endpoints_resolved_endpoint *local_18;
  ResolutionOutcome aRStack_14 [8];

  local_18 = (aws_endpoints_resolved_endpoint *)0x0;
  uVar3 = *in_r1;
  uVar1 = RequestContext::GetNativeHandle(in_r2);
  iVar2 = aws_endpoints_rule_engine_resolve(uVar3,uVar1,&local_18);
  if (iVar2 == 0) {
    ResolutionOutcome::ResolutionOutcome(aRStack_14,local_18);
    Optional<Aws::Crt::Endpoints::ResolutionOutcome>::Optional
              ((Optional<Aws::Crt::Endpoints::ResolutionOutcome> *)param_1,aRStack_14);
    ResolutionOutcome::~ResolutionOutcome(aRStack_14);
  }
  else {
    Optional<Aws::Crt::Endpoints::ResolutionOutcome>::Optional
              ((Optional<Aws::Crt::Endpoints::ResolutionOutcome> *)param_1);
  }
  return param_1;
}
