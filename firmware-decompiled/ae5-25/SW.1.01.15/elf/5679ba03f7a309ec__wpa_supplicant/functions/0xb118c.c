// 功能：内部函数：作为内部辅助例程执行数据处理；调用 HMAC_Update，根据条件分支处理。
// 名称：FUN_000b118c
// 地址：0xb118c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b118c(undefined4 *param_1,uchar *param_2,size_t param_3)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  HMAC_Update((HMAC_CTX *)*param_1,param_2,param_3);
  return;
}
