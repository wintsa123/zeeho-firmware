// 功能：功能未能确认；可见对 aws_tls_ctx_options_init_client_mtls_pkcs12_from_path 的调用。
// 名称：aws_tls_ctx_options_init_server_pkcs12_from_path
// 地址：0x46e8d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_tls_ctx_options_init_server_pkcs12_from_path
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = aws_tls_ctx_options_init_client_mtls_pkcs12_from_path(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x48) = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
