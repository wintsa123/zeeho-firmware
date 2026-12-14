// 功能：实现 xmlFindCharEncodingHandler：查询、读取或获取所需数据；调用 xmlInitCharEncodingHandlers、xmlGetEncodingAlias、__ctype_toupper_loc、strcmp、iconv_open，使用字符串 "UTF-8"，并访问全局量 DAT_000d6df0，根据条件分支处理。
// 名称：xmlFindCharEncodingHandler
// 地址：0x2f748
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlFindCharEncodingHandler(char *param_1)

{
  iconv_t pvVar1;
  __int32_t _Var2;
  int iVar3;
  char *__fromcode;
  __int32_t **pp_Var4;
  __int32_t *p_Var5;
  iconv_t __cd;
  iconv_t __cd_00;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  char acStack_8c [104];

  if (DAT_000d6df0 == 0) {
    xmlInitCharEncodingHandlers();
  }
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return DAT_000d6df8;
  }
  __fromcode = (char *)xmlGetEncodingAlias(param_1);
  if (__fromcode == (char *)0x0) {
    __fromcode = param_1;
  }
  else {
  }
  pp_Var4 = __ctype_toupper_loc();
  iVar3 = DAT_000d6df4;
  iVar6 = DAT_000d6df0;
  iVar10 = 0;
  p_Var5 = *pp_Var4;
  pcVar7 = acStack_8c;
  do {
    _Var2 = p_Var5[(byte)__fromcode[iVar10]];
    *pcVar7 = (char)_Var2;
    if ((char)_Var2 == '\0') break;
    iVar10 = iVar10 + 1;
    pcVar7 = pcVar7 + 1;
  } while (iVar10 != 99);
  iVar11 = 0;
  acStack_8c[iVar10] = '\0';
  if (DAT_000d6df0 != 0) {
    for (; iVar11 < iVar3; iVar11 = iVar11 + 1) {
      puVar8 = *(undefined4 **)(iVar6 + iVar11 * 4);
      iVar10 = strcmp(acStack_8c,(char *)*puVar8);
      if (iVar10 == 0) {
        return puVar8;
      }
    }
  }
  __cd = iconv_open("UTF-8",__fromcode);
  __cd_00 = iconv_open(__fromcode,"UTF-8");
  if (__cd == (iconv_t)0xffffffff) {
    __cd = iconv_open("UTF-8",acStack_8c);
  }
  pvVar1 = __cd;
  if ((__cd_00 == (iconv_t)0xffffffff) &&
     (__cd_00 = iconv_open(acStack_8c,"UTF-8"), pvVar1 = __cd_00, __cd == (iconv_t)0xffffffff)) {
    if (__cd_00 == (iconv_t)0xffffffff) goto LAB_0002f80e;
  }
  else if (pvVar1 != (iconv_t)0xffffffff) {
    puVar8 = (undefined4 *)(*xmlMalloc)(0x14);
    if (puVar8 == (undefined4 *)0x0) {
      iconv_close(__cd);
      iconv_close(__cd_00);
      return (undefined4 *)0x0;
    }
    *puVar8 = 0;
    puVar8[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar8[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar8[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar8[3] = 0;
    puVar8[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar9 = (*xmlMemStrdup)(__fromcode);
    puVar8[3] = __cd;
    puVar8[4] = __cd_00;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = uVar9;
    return puVar8;
  }
  FUN_0002ece0(1,"iconv : problems with filters for \'%s\'\n",__fromcode);
LAB_0002f80e:
  iVar6 = xmlParseCharEncoding(param_1);
  if (iVar6 != -1) {
    pcVar7 = (char *)xmlGetCharEncodingName();
    if (pcVar7 == (char *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar6 = strcmp(__fromcode,pcVar7);
    if (iVar6 != 0) {
      puVar8 = (undefined4 *)xmlFindCharEncodingHandler(pcVar7);
      return puVar8;
    }
  }
  return (undefined4 *)0x0;
}
