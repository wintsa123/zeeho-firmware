// 功能：实现 SSL_CTX_has_client_custom_ext：检查条件或比较数据并返回判断结果；调用 FUN_0003f114，读写参数对象字段。
// 名称：SSL_CTX_has_client_custom_ext
// 地址：0x3f520
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_CTX_has_client_custom_ext
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0003f114(*(int *)(param_1 + 0xbc) + 0xf8,0,param_2,0,param_4);
  return iVar1 != 0;
}
