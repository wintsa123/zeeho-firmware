// 功能：经代理发起 HTTP 客户端连接的入口：未显式配置代理但启用了环境代理模式时调用环境代理流程，否则按显式代理配置发起连接
// 名称：aws_http_client_connect_via_proxy
// 地址：0x44a13c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_client_connect_via_proxy(int param_1)

{
  undefined4 uVar1;

  if (((*(int *)(param_1 + 0x20) == 0) && (*(int *)(param_1 + 0x24) != 0)) &&
     (**(int **)(param_1 + 0x24) == 1)) {
    uVar1 = FUN_00449f5c(param_1);
  }
  else {
    uVar1 = FUN_00449d98(param_1);
  }
  return uVar1;
}
