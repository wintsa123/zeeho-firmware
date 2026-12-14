// 功能：实现 ASN1_STRING_set_default_mask_asc：设置、写入或发送数据；调用 strncmp、strtoul、strcmp、ASN1_STRING_set_default_mask，使用字符串 "MASK:"，根据条件分支处理，返回处理结果。
// 名称：ASN1_STRING_set_default_mask_asc
// 地址：0x6aa10
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_STRING_set_default_mask_asc(char *p)

{
  int iVar1;
  ulong mask;
  char *local_c;

  iVar1 = strncmp(p,"MASK:",5);
  if (iVar1 == 0) {
    if ((p[5] == '\0') || (mask = strtoul(p + 5,&local_c,0), *local_c != '\0')) {
      return 0;
    }
  }
  else {
    iVar1 = strcmp(p,"nombstr");
    if (iVar1 == 0) {
      mask = 0xffffd7ff;
    }
    else {
      iVar1 = strcmp(p,"pkix");
      if (iVar1 == 0) {
        mask = 0xfffffffb;
      }
      else {
        iVar1 = strcmp(p,"utf8only");
        if (iVar1 == 0) {
          mask = 0x2000;
        }
        else {
          iVar1 = strcmp(p,"default");
          if (iVar1 != 0) {
            return 0;
          }
          mask = 0xffffffff;
        }
      }
    }
  }
  ASN1_STRING_set_default_mask(mask);
  return 1;
}
