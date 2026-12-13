// 功能：功能未能确认；可见对 s_get_resource_async_with_imds_token、aws_retry_strategy_acquire_retry_token 的调用。
// 名称：aws_imds_client_get_resource_async
// 地址：0x409f60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_imds_client_get_resource_async
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_004088dc(param_1,param_2,param_3,param_4,param_5);
  if (iVar1 != 0) {
    if (*(char *)(iVar1 + 0x40) == '\x01') {
      iVar2 = s_get_resource_async_with_imds_token(iVar1);
    }
    else {
      iVar2 = aws_retry_strategy_acquire_retry_token
                        (*(undefined4 *)(param_1 + 8),0,0x409829,iVar1,100,0);
    }
    if (iVar2 == 0) {
      return 0;
    }
  }
  FUN_004089d8(iVar1);
  return 0xffffffff;
}
