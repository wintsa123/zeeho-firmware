// 功能：实现 EVP_PKEY_get1_tls_encodedpoint：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：EVP_PKEY_get1_tls_encodedpoint
// 地址：0x10ed7c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_get1_tls_encodedpoint(int param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;

  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  pcVar2 = *(code **)(*(int *)(param_1 + 0xc) + 0x5c);
  if ((pcVar2 == (code *)0x0) || (iVar1 = (*pcVar2)(param_1,10,0,param_2), iVar1 < 1)) {
    return 0;
  }
  return iVar1;
}
