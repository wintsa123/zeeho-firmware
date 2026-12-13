// 功能：功能未能确认；可见对 OPENSSL_LH_doall_arg 的调用。
// 名称：OSSL_STORE_do_all_loaders
// 地址：0x150c80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
OSSL_STORE_do_all_loaders
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  OPENSSL_LH_doall_arg(DAT_001de344,param_1,param_2,&DAT_001de338,param_4);
  return 1;
}
