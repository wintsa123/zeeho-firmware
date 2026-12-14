// 功能：实现 ECDSA_get_ex_data：查询、读取或获取所需数据；调用 ecdsa_check、CRYPTO_get_ex_data，根据条件分支处理，返回处理结果。
// 名称：ECDSA_get_ex_data
// 地址：0x208b80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * ECDSA_get_ex_data(EC_KEY *d,int idx)

{
  void *pvVar1;
  int iVar2;

  iVar2 = ecdsa_check(d);
  if (iVar2 == 0) {
    return (void *)0x0;
  }
  pvVar1 = CRYPTO_get_ex_data((CRYPTO_EX_DATA *)(iVar2 + 0x10),idx);
  return pvVar1;
}
