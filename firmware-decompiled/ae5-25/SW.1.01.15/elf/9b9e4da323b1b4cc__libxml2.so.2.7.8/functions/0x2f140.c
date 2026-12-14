// 功能：实现 xmlParseCharEncoding：解析输入并执行相应处理流程；调用 xmlGetEncodingAlias、__ctype_toupper_loc、strcmp，使用字符串 "UTF-8"，根据条件分支处理，包含循环遍历。
// 名称：xmlParseCharEncoding
// 地址：0x2f140
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlParseCharEncoding(int param_1)

{
  __int32_t _Var1;
  int iVar2;
  __int32_t **pp_Var3;
  char *pcVar4;
  __int32_t *p_Var5;
  char local_204 [500];

  if (param_1 != 0) {
    iVar2 = xmlGetEncodingAlias();
    if (iVar2 != 0) {
      param_1 = iVar2;
    }
    pp_Var3 = __ctype_toupper_loc();
    iVar2 = 0;
    p_Var5 = *pp_Var3;
    pcVar4 = local_204;
    do {
      _Var1 = p_Var5[*(byte *)(param_1 + iVar2)];
      *pcVar4 = (char)_Var1;
      if ((char)_Var1 == '\0') break;
      iVar2 = iVar2 + 1;
      pcVar4 = pcVar4 + 1;
    } while (iVar2 != 499);
    local_204[iVar2] = '\0';
    if (local_204[0] != '\0') {
      iVar2 = strcmp(local_204,"UTF-8");
      if ((iVar2 == 0) || (iVar2 = strcmp(local_204,"UTF8"), iVar2 == 0)) {
        return 1;
      }
      iVar2 = strcmp(local_204,"UTF-16");
      if ((iVar2 == 0) || (iVar2 = strcmp(local_204,"UTF16"), iVar2 == 0)) {
        return 2;
      }
      iVar2 = strcmp(local_204,"ISO-10646-UCS-2");
      if (((iVar2 == 0) || (iVar2 = strcmp(local_204,"UCS-2"), iVar2 == 0)) ||
         (iVar2 = strcmp(local_204,"UCS2"), iVar2 == 0)) {
        return 9;
      }
      iVar2 = strcmp(local_204,"ISO-10646-UCS-4");
      if (((iVar2 == 0) || (iVar2 = strcmp(local_204,"UCS-4"), iVar2 == 0)) ||
         (iVar2 = strcmp(local_204,"UCS4"), iVar2 == 0)) {
        return 4;
      }
      iVar2 = strcmp(local_204,"ISO-8859-1");
      if (((iVar2 == 0) || (iVar2 = strcmp(local_204,"ISO-LATIN-1"), iVar2 == 0)) ||
         (iVar2 = strcmp(local_204,"ISO LATIN 1"), iVar2 == 0)) {
        return 10;
      }
      iVar2 = strcmp(local_204,"ISO-8859-2");
      if (((iVar2 == 0) || (iVar2 = strcmp(local_204,"ISO-LATIN-2"), iVar2 == 0)) ||
         (iVar2 = strcmp(local_204,"ISO LATIN 2"), iVar2 == 0)) {
        return 0xb;
      }
      iVar2 = strcmp(local_204,"ISO-8859-3");
      if (iVar2 == 0) {
        return 0xc;
      }
      iVar2 = strcmp(local_204,"ISO-8859-4");
      if (iVar2 == 0) {
        return 0xd;
      }
      iVar2 = strcmp(local_204,"ISO-8859-5");
      if (iVar2 == 0) {
        return 0xe;
      }
      iVar2 = strcmp(local_204,"ISO-8859-6");
      if (iVar2 == 0) {
        return 0xf;
      }
      iVar2 = strcmp(local_204,"ISO-8859-7");
      if (iVar2 == 0) {
        return 0x10;
      }
      iVar2 = strcmp(local_204,"ISO-8859-8");
      if (iVar2 == 0) {
        return 0x11;
      }
      iVar2 = strcmp(local_204,"ISO-8859-9");
      if (iVar2 == 0) {
        return 0x12;
      }
      iVar2 = strcmp(local_204,"ISO-2022-JP");
      if (iVar2 == 0) {
        return 0x13;
      }
      iVar2 = strcmp(local_204,"SHIFT_JIS");
      if (iVar2 == 0) {
        return 0x14;
      }
      iVar2 = strcmp(local_204,"EUC-JP");
      if (iVar2 == 0) {
        return 0x15;
      }
      return 0xffffffff;
    }
  }
  return 0;
}
