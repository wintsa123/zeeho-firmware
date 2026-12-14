// 功能：实现 CRYPTO_get_ex_data：查询、读取或获取所需数据；调用 sk_num、sk_value，根据条件分支处理，返回处理结果。
// 名称：CRYPTO_get_ex_data
// 地址：0x1bf808
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * CRYPTO_get_ex_data(CRYPTO_EX_DATA *ad,int idx)

{
  void *pvVar1;
  int iVar2;

  if ((&ad->sk->stack == (_STACK *)0x0) || (iVar2 = sk_num(&ad->sk->stack), iVar2 <= idx)) {
    return (void *)0x0;
  }
  pvVar1 = sk_value(&ad->sk->stack,idx);
  return pvVar1;
}
