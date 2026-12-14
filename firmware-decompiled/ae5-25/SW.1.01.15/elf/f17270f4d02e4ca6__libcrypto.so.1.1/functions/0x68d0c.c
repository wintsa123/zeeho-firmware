// 功能：实现 ASN1_UNIVERSALSTRING_to_string：处理相关业务逻辑；调用 ASN1_PRINTABLE_type，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：ASN1_UNIVERSALSTRING_to_string
// 地址：0x68d0c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_UNIVERSALSTRING_to_string(ASN1_UNIVERSALSTRING *s)

{
  uchar *puVar1;
  uint uVar2;
  uint uVar3;
  uchar *puVar4;
  int iVar5;
  uchar *puVar6;

  if ((s->type != 0x1c) || (uVar2 = s->length, (uVar2 & 3) != 0)) {
    return 0;
  }
  puVar6 = s->data;
  if (0 < (int)uVar2) {
    iVar5 = 0;
    puVar4 = puVar6;
    do {
      if (((*puVar4 != '\0') || (puVar4[1] != '\0')) || (puVar4[2] != '\0')) {
        if (iVar5 < (int)uVar2) {
          return 0;
        }
        break;
      }
      iVar5 = iVar5 + 4;
      puVar4 = puVar4 + 4;
    } while (iVar5 < (int)uVar2);
  }
  if (3 < (int)uVar2) {
    puVar4 = puVar6 + 1;
    *puVar6 = puVar6[3];
    puVar6 = puVar4;
    if (7 < s->length) {
      iVar5 = 7;
      do {
        puVar1 = s->data + iVar5;
        iVar5 = iVar5 + 4;
        puVar6 = puVar4 + 1;
        *puVar4 = *puVar1;
        puVar4 = puVar6;
      } while (iVar5 < s->length);
    }
  }
  *puVar6 = '\0';
  uVar3 = s->length;
  uVar2 = uVar3 & ~((int)uVar3 >> 0x20);
  if ((int)uVar3 < 0) {
    uVar2 = uVar3 + 3;
  }
  s->length = (int)uVar2 >> 2;
  iVar5 = ASN1_PRINTABLE_type(s->data,(int)uVar2 >> 2);
  s->type = iVar5;
  return 1;
}
