// 功能：实现 ASN1_PRINTABLE_type：处理相关业务逻辑；调用 FUN_000a5114，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：ASN1_PRINTABLE_type
// 地址：0x68ca4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_PRINTABLE_type(uchar *s,int max)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  byte bVar5;
  uchar *puVar6;
  int iVar7;

  if (max < 1) {
    if (s == (uchar *)0x0) {
      return 0x13;
    }
    bVar5 = *s;
    iVar7 = -2;
    if (bVar5 == 0) {
      return 0x13;
    }
  }
  else {
    if (s == (uchar *)0x0) {
      return 0x13;
    }
    bVar5 = *s;
    if (bVar5 == 0) {
      return 0x13;
    }
    iVar7 = max + -1;
  }
  bVar2 = false;
  bVar3 = false;
  puVar6 = s;
  do {
    iVar4 = FUN_000a5114(bVar5,0x800);
    if (iVar4 == 0) {
      bVar3 = true;
    }
    bVar1 = bVar5 & 0x80;
    bVar5 = puVar6[1];
    if (bVar1 != 0) {
      bVar2 = true;
    }
  } while ((bVar5 != 0) &&
          (iVar4 = iVar7 - (int)puVar6, puVar6 = puVar6 + 1, s + iVar4 != (uchar *)0x0));
  if (bVar2) {
    return 0x14;
  }
  if (bVar3) {
    return 0x16;
  }
  return 0x13;
}
