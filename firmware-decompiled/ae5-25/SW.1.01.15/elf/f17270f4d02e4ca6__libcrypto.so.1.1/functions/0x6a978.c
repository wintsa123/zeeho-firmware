// 功能：实现 ASN1_STRING_to_UTF8：处理相关业务逻辑；调用 ASN1_mbstring_copy，操作全局量 DAT_00172d20，根据条件分支处理，返回处理结果。
// 名称：ASN1_STRING_to_UTF8
// 地址：0x6a978
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_STRING_to_UTF8(uchar **out,ASN1_STRING *in)

{
  uint uVar1;
  ASN1_STRING *local_24;
  ASN1_STRING local_20;

  local_24 = &local_20;
  if ((in == (ASN1_STRING *)0x0) || (0x1e < (uint)in->type)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (uint)(char)(&DAT_00172d20)[in->type];
    if (uVar1 != 0xffffffff) {
      local_20.data = (uchar *)0x0;
      local_20.length = 0;
      local_20.flags = 0;
      uVar1 = ASN1_mbstring_copy(&local_24,in->data,in->length,uVar1 | 0x1000,0x2000);
      if (-1 < (int)uVar1) {
        *out = local_20.data;
        uVar1 = local_20.length;
      }
    }
  }
  return uVar1;
}
