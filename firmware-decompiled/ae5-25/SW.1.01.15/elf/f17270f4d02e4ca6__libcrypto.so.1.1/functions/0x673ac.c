// 功能：实现 ASN1_INTEGER_set_uint64：设置、写入或发送数据；调用 ASN1_STRING_set，包含循环遍历。
// 名称：ASN1_INTEGER_set_uint64
// 地址：0x673ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_INTEGER_set_uint64(ASN1_STRING *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *data;
  undefined1 local_11;

  iVar2 = 8;
  param_1->type = 2;
  puVar1 = &local_11;
  do {
    data = puVar1;
    *data = (char)param_3;
    iVar2 = iVar2 + -1;
    param_3 = param_3 >> 8 | param_4 << 0x18;
    param_4 = param_4 >> 8;
    puVar1 = data + -1;
  } while (param_3 != 0 || param_4 != 0);
  ASN1_STRING_set(param_1,data,8 - iVar2);
  return;
}
