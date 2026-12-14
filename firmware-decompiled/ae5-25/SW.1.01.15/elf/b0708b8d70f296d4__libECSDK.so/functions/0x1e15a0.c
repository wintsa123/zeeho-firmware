// 功能：实现 ASN1_TYPE_set_int_octetstring：设置、写入或发送数据；调用 ASN1_INTEGER_set、i2d_ASN1_INTEGER、i2d_ASN1_bytes、ASN1_object_size、ASN1_STRING_new，根据条件分支处理，返回处理结果。
// 名称：ASN1_TYPE_set_int_octetstring
// 地址：0x1e15a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_TYPE_set_int_octetstring(ASN1_TYPE *a,long num,uchar *data,int len)

{
  int iVar1;
  int iVar2;
  int len_00;
  ASN1_STRING *str;
  int iVar3;
  uchar *local_6c;
  ASN1_STRING local_68;
  ASN1_INTEGER local_58;
  uchar auStack_48 [36];

  local_58.data = auStack_48;
  local_58.length = 0x20;
  local_68.type = 4;
  local_68.length = len;
  local_68.data = data;
  ASN1_INTEGER_set(&local_58,num);
  iVar1 = i2d_ASN1_INTEGER(&local_58,(uchar **)0x0);
  iVar2 = i2d_ASN1_bytes(&local_68,(uchar **)0x0,4,0);
  len_00 = ASN1_object_size(1,iVar1 + iVar2,0x10);
  str = ASN1_STRING_new();
  iVar3 = 0;
  if (str != (ASN1_STRING *)0x0) {
    iVar3 = ASN1_STRING_set(str,(void *)0x0,len_00);
    if (iVar3 == 0) {
      ASN1_STRING_free(str);
      return 0;
    }
    local_6c = str->data;
    str->length = len_00;
    ASN1_put_object(&local_6c,1,iVar1 + iVar2,0x10,0);
    i2d_ASN1_INTEGER(&local_58,&local_6c);
    iVar3 = 1;
    i2d_ASN1_bytes(&local_68,&local_6c,4,0);
    ASN1_TYPE_set(a,0x10,str);
  }
  return iVar3;
}
