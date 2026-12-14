// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_LH_doall_arg，操作全局量 LAB_000fe9e0_1，根据条件分支处理。
// 名称：FUN_000fed18
// 地址：0xfed18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000fed18(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined4 uStack_c;

  if (param_1 != 0) {
    local_10 = param_2;
    uStack_c = param_3;
    OPENSSL_LH_doall_arg(param_1,&LAB_000fe9e0_1,&local_10);
  }
  return;
}
