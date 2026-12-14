// 功能：实现 xmlFindCharEncodingHandler：查询、读取或获取所需数据；调用 xmlInitCharEncodingHandlers、xmlGetEncodingAlias、__ctype_toupper_loc、strcmp、iconv_open，使用字符串 "UTF-8"，并访问全局量 DAT_000f6eb0，根据条件分支处理。
// 名称：xmlFindCharEncodingHandler
// 地址：0x31c10
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlFindCharEncodingHandler(byte *param_1)

{
  __int32_t _Var1;
  byte *__fromcode;
  __int32_t **pp_Var2;
  byte *pbVar3;
  iconv_t __cd;
  iconv_t __cd_00;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  __int32_t *p_Var12;
  char cStack_8d;
  char local_8c [104];

  if (DAT_000f6eb0 == 0) {
    xmlInitCharEncodingHandlers();
  }
  if ((param_1 == (byte *)0x0) || (uVar8 = (uint)*param_1, uVar8 == 0)) {
    return DAT_000f6eb8;
  }
  __fromcode = (byte *)xmlGetEncodingAlias(param_1);
  if (__fromcode == (byte *)0x0) {
    __fromcode = param_1;
  }
  else {
    uVar8 = (uint)*__fromcode;
  }
  pp_Var2 = __ctype_toupper_loc();
  iVar5 = DAT_000f6eb4;
  pcVar6 = &cStack_8d;
  iVar7 = 0;
  p_Var12 = *pp_Var2;
  pbVar3 = __fromcode;
  while( true ) {
    _Var1 = p_Var12[uVar8];
    pcVar6 = pcVar6 + 1;
    *pcVar6 = (char)_Var1;
    if (((char)_Var1 == '\0') || (iVar7 = iVar7 + 1, iVar7 == 99)) break;
    pbVar3 = pbVar3 + 1;
    uVar8 = (uint)*pbVar3;
  }
  iVar9 = 0;
  local_8c[iVar7] = '\0';
  if ((DAT_000f6eb0 != 0) && (0 < DAT_000f6eb4)) {
    puVar11 = (undefined4 *)(DAT_000f6eb0 + -4);
    do {
      puVar11 = puVar11 + 1;
      puVar10 = (undefined4 *)*puVar11;
      iVar9 = iVar9 + 1;
      iVar7 = strcmp(local_8c,(char *)*puVar10);
      if (iVar7 == 0) {
        return puVar10;
      }
    } while (iVar9 != iVar5);
  }
  __cd = iconv_open("UTF-8",(char *)__fromcode);
  __cd_00 = iconv_open((char *)__fromcode,"UTF-8");
  if (__cd == (iconv_t)0xffffffff) {
    __cd = iconv_open("UTF-8",local_8c);
    if (__cd_00 == (iconv_t)0xffffffff) goto LAB_00031d7c;
    if (__cd != (iconv_t)0xffffffff) goto LAB_00031ce6;
  }
  else {
    if (__cd_00 != (iconv_t)0xffffffff) goto LAB_00031ce6;
LAB_00031d7c:
    __cd_00 = iconv_open(local_8c,"UTF-8");
    if (__cd != (iconv_t)0xffffffff && __cd_00 != (iconv_t)0xffffffff) {
LAB_00031ce6:
      puVar11 = (undefined4 *)(*xmlMalloc)(0x14);
      if (puVar11 == (undefined4 *)0x0) {
        iconv_close(__cd);
        iconv_close(__cd_00);
        return (undefined4 *)0x0;
      }
      *puVar11 = 0;
      puVar11[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar11[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar11[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar11[3] = 0;
      puVar11[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar4 = (*xmlMemStrdup)(__fromcode);
      puVar11[3] = __cd;
      puVar11[4] = __cd_00;
      puVar11[1] = 0;
      puVar11[2] = 0;
      *puVar11 = uVar4;
      return puVar11;
    }
    if (((uint)__cd_00 & (uint)__cd) == 0xffffffff) goto LAB_00031d58;
  }
  FUN_00030df0(1,"iconv : problems with filters for \'%s\'\n",__fromcode);
LAB_00031d58:
  iVar5 = xmlParseCharEncoding(param_1);
  if (iVar5 != -1) {
    pcVar6 = (char *)xmlGetCharEncodingName();
    if (pcVar6 == (char *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar5 = strcmp((char *)__fromcode,pcVar6);
    if (iVar5 != 0) {
      puVar11 = (undefined4 *)xmlFindCharEncodingHandler(pcVar6);
      return puVar11;
    }
  }
  return (undefined4 *)0x0;
}
