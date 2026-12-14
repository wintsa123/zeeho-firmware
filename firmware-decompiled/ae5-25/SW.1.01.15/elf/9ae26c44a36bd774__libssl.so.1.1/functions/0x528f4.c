// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00030544、EVP_MD_size、FUN_000526ac，读写参数对象字段。
// 名称：FUN_000528f4
// 地址：0x528f4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000528f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5)

{
  EVP_MD *md;
  int iVar1;

  md = (EVP_MD *)FUN_00030544();
  iVar1 = EVP_MD_size(md);
  *param_5 = iVar1;
  FUN_000526ac(param_1,md,param_3,0,0,param_2);
  return;
}
