// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ASN1_STRING_length、ASN1_STRING_get0_data、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00111988
// 地址：0x111988
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00111988(int param_1,void *param_2,size_t *param_3)

{
  uint uVar1;
  size_t sVar2;
  void *__src;
  ASN1_STRING *x;
  uint uVar3;

  x = *(ASN1_STRING **)(param_1 + 0x18);
  if (param_2 == (void *)0x0) {
    sVar2 = ASN1_STRING_length(x);
    *param_3 = sVar2;
    return 1;
  }
  if ((x == (ASN1_STRING *)0x0) || (uVar3 = *param_3, uVar1 = ASN1_STRING_length(x), uVar3 < uVar1))
  {
    return 0;
  }
  sVar2 = ASN1_STRING_length(x);
  *param_3 = sVar2;
  __src = (void *)ASN1_STRING_get0_data(x);
  memcpy(param_2,__src,*param_3);
  return 1;
}
