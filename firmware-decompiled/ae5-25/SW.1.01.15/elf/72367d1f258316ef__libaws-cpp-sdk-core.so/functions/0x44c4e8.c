// 功能：功能未能确认；可见对 aws_http_proxy_strategy_new_tunneling_one_time_identity、aws_http_proxy_strategy_new_tunneling_kerberos 的调用。
// 名称：aws_http_proxy_strategy_new_tunneling_adaptive
// 地址：0x44c4e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_proxy_strategy_new_tunneling_adaptive(int param_1,int *param_2)

{
  int *piVar1;
  int *local_38;
  uint local_34;
  int aiStack_30 [4];
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;

  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    FUN_0044a998(0x22);
    return 0;
  }
  local_c = 0;
  local_20 = 0;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = aws_http_proxy_strategy_new_tunneling_one_time_identity(param_1);
  if (local_20 == 0) goto LAB_0044c610;
  piVar1 = aiStack_30 + local_c;
  local_c = local_c + 1;
  *piVar1 = local_20;
  if (*param_2 != 0) {
    local_10 = aws_http_proxy_strategy_new_tunneling_kerberos(param_1,*param_2);
    if (local_10 == 0) goto LAB_0044c610;
    piVar1 = aiStack_30 + local_c;
    local_c = local_c + 1;
    *piVar1 = local_10;
  }
  if (param_2[1] != 0) {
    local_14 = aws_http_proxy_strategy_new_tunneling_ntlm_credential(param_1,param_2[1]);
    if (local_14 == 0) goto LAB_0044c610;
    piVar1 = aiStack_30 + local_c;
    local_c = local_c + 1;
    *piVar1 = local_14;
    local_18 = aws_http_proxy_strategy_new_tunneling_ntlm(param_1,param_2[1]);
    if (local_18 == 0) goto LAB_0044c610;
    piVar1 = aiStack_30 + local_c;
    local_c = local_c + 1;
    *piVar1 = local_18;
  }
  if (4 < local_c) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("strategy_count <= PROXY_STRATEGY_MAX_ADAPTIVE_STRATEGIES",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_strategy.c"
                     ,0x52e);
  }
  local_38 = aiStack_30;
  local_34 = local_c;
  local_1c = aws_http_proxy_strategy_new_tunneling_sequence(param_1,&local_38);
LAB_0044c610:
  aws_http_proxy_strategy_release(local_20);
  aws_http_proxy_strategy_release(local_10);
  aws_http_proxy_strategy_release(local_14);
  aws_http_proxy_strategy_release(local_18);
  return local_1c;
}
