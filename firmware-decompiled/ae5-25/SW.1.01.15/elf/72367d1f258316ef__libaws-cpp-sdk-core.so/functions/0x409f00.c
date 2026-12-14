// 功能：使用缓存的 IMDSv2 token 异步发起资源请求：按 token 状态（复制成功、需等待、异常）决定申请重试令牌或直接返回。
// 名称：s_get_resource_async_with_imds_token
// 地址：0x409f00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s_get_resource_async_with_imds_token(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00409b50(param_1);
  if (iVar1 == 2) {
    uVar2 = 0xffffffff;
  }
  else if (iVar1 == 1) {
    uVar2 = 0;
  }
  else {
    iVar1 = aws_retry_strategy_acquire_retry_token
                      (*(undefined4 *)(*(int *)(param_1 + 4) + 8),0,0x409829,param_1,100,0);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
