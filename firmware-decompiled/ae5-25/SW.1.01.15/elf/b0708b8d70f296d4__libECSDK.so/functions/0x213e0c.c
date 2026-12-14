// 功能：实现 ASN1_STRING_TABLE_add：设置、写入或发送数据；调用 sk_new、ASN1_STRING_TABLE_get、CRYPTO_malloc、ERR_put_error、sk_push，使用字符串 "a_strnid.c"，并访问全局量 DAT_00372db4，根据条件分支处理。
// 名称：ASN1_STRING_TABLE_add
// 地址：0x213e0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_STRING_TABLE_add(int param_1,long param_2,long param_3,ulong param_4,ulong param_5)

{
  bool bVar1;
  ASN1_STRING_TABLE *data;
  int line;

  if (DAT_00372db4 == (_STACK *)0x0) {
    DAT_00372db4 = sk_new((cmp *)&LAB_00213c68_1);
    if (DAT_00372db4 == (_STACK *)0x0) {
      line = 0xf3;
      goto LAB_00213e8a;
    }
  }
  data = ASN1_STRING_TABLE_get(param_1);
  if (data == (ASN1_STRING_TABLE *)0x0) {
    data = CRYPTO_malloc(0x14,"a_strnid.c",0xf7);
    if (data == (ASN1_STRING_TABLE *)0x0) {
      line = 0xf9;
LAB_00213e8a:
      ERR_put_error(0xd,0x81,0x41,"a_strnid.c",line);
      return 0;
    }
    data->flags = param_5 & 0xfffffffe | 1;
    bVar1 = true;
    data->nid = param_1;
    data->minsize = -1;
    data->maxsize = -1;
  }
  else {
    bVar1 = false;
    data->flags = param_5 & 0xfffffffe | data->flags & 1;
  }
  data->mask = param_4;
  if (param_2 != -1) {
    data->minsize = param_2;
  }
  if (param_3 != -1) {
    data->maxsize = param_3;
  }
  if (bVar1) {
    sk_push(DAT_00372db4,data);
    return 1;
  }
  return 1;
}
