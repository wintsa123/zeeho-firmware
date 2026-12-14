// 功能：实现 ASN1_TIME_print：输出日志或调试信息；调用 FUN_0006ace8、BIO_write、BIO_printf、FUN_000a5114，使用字符串 "Bad time value"，并访问全局量 LAB_0006b4de，根据条件分支处理。
// 名称：ASN1_TIME_print
// 地址：0x6b498
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_TIME_print(BIO *fp,ASN1_TIME *a)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *param2;
  int iVar5;
  int iVar6;
  uchar *puVar7;
  int param7;
  uchar *puVar8;
  int local_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int local_3c;
  int local_38;

  iVar2 = FUN_0006ace8(&local_4c);
  if (iVar2 == 0) {
    BIO_write(fp,"Bad time value",0xe);
    return 0;
  }
  iVar2 = a->length;
  puVar7 = a->data;
  if (puVar7[iVar2 + -1] == 'Z') {
    if (a->type != 0x18) {
      local_3c = local_3c << 2;
      pcVar3 = " GMT";
      goto LAB_0006b4de;
    }
    if (iVar2 < 0x10) {
      param7 = 0;
      puVar7 = (uchar *)0x0;
      param2 = &UNK_00173110 + local_3c * 4;
      local_38 = local_38 + 0x76c;
      pcVar3 = " GMT";
      goto LAB_0006b5a4;
    }
    bVar1 = true;
  }
  else {
    if (a->type != 0x18) {
      local_3c = local_3c * 4;
      pcVar3 = "";
LAB_0006b4de:
      iVar2 = BIO_printf(fp,"%s %2d %02d:%02d:%02d %d%s",&UNK_00173110 + local_3c,local_40,iStack_44
                         ,local_48,local_4c,local_38 + 0x76c,pcVar3);
      return (uint)(0 < iVar2);
    }
    if (iVar2 < 0x10) {
      param7 = 0;
      puVar7 = (uchar *)0x0;
      param2 = &UNK_00173110 + local_3c * 4;
      local_38 = local_38 + 0x76c;
      pcVar3 = "";
      goto LAB_0006b5a4;
    }
    bVar1 = false;
  }
  if (puVar7[0xe] == '.') {
    puVar7 = puVar7 + 0xe;
    param7 = 1;
    puVar8 = puVar7;
    do {
      puVar8 = puVar8 + 1;
      iVar4 = FUN_000a5114(*puVar8,4);
      iVar5 = param7 + 0xf;
      iVar6 = param7 + 1;
      if (iVar4 == 0) break;
      param7 = iVar6;
    } while (iVar5 < iVar2);
  }
  else {
    puVar7 = (uchar *)0x0;
    param7 = 0;
  }
  param2 = &UNK_00173110 + local_3c * 4;
  local_38 = local_38 + 0x76c;
  pcVar3 = "";
  if (bVar1) {
    pcVar3 = " GMT";
  }
LAB_0006b5a4:
  iVar2 = BIO_printf(fp,"%s %2d %02d:%02d:%02d%.*s %d%s",param2,local_40,iStack_44,local_48,local_4c
                     ,param7,(char *)puVar7,local_38,pcVar3);
  return (uint)(0 < iVar2);
}
