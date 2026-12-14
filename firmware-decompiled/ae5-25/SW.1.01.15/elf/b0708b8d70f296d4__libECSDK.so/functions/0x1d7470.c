// 功能：实现 ASN1_TYPE_set：设置、写入或发送数据；调用 ASN1_primitive_free，根据条件分支处理。
// 名称：ASN1_TYPE_set
// 地址：0x1d7470
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_TYPE_set(ASN1_TYPE *a,int type,void *value)

{
  char *pcVar1;
  ASN1_TYPE *local_14 [2];

  if ((a->value).ptr != (char *)0x0) {
    local_14[0] = a;
    ASN1_primitive_free((ASN1_VALUE **)local_14,(ASN1_ITEM *)0x0);
    a = local_14[0];
  }
  a->type = type;
  if (type == 1) {
    if (value == (void *)0x0) {
      pcVar1 = (char *)0x0;
    }
    else {
      pcVar1 = (char *)0xff;
    }
    (a->value).ptr = pcVar1;
  }
  else {
    (a->value).ptr = value;
  }
  return;
}
