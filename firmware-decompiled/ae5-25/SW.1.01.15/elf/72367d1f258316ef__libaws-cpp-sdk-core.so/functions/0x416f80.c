// 功能：ECS/IMDS 凭证请求上下文销毁：空指针检查后清理偏移 0xc 的字节缓冲、释放所引用的提供者并释放上下文内存。
// 名称：FUN_00416f80
// 地址：0x416f80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00416f80(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_byte_buf_clean_up(param_1 + 3);
    aws_credentials_provider_release(param_1[1]);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
