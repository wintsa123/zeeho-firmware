// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_id、FUN_0002f010，操作全局量 UNK_00056a9c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f074
// 地址：0x2f074
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined * FUN_0002f074(EVP_PKEY *param_1,int *param_2)

{
  int iVar1;
  int local_c;

  iVar1 = EVP_PKEY_id(param_1);
  if ((iVar1 == 0) || (iVar1 = FUN_0002f010(iVar1,&local_c), iVar1 == 0)) {
    return (undefined *)0x0;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = local_c;
  }
  return &UNK_00056a9c + local_c * 8;
}
