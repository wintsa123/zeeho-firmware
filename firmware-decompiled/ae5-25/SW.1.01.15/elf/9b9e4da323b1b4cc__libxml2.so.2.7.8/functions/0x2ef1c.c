// 功能：实现 xmlGetEncodingAlias：查询、读取或获取所需数据；调用 __ctype_toupper_loc、strcmp，操作全局量 DAT_000d6de4、DAT_000d6de8，根据条件分支处理，包含循环遍历。
// 名称：xmlGetEncodingAlias
// 地址：0x2ef1c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlGetEncodingAlias(int param_1)

{
  __int32_t _Var1;
  int iVar2;
  __int32_t **pp_Var3;
  int iVar4;
  __int32_t *p_Var5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  char acStack_7c [100];

  puVar8 = DAT_000d6de4;
  if ((param_1 != 0) && (DAT_000d6de4 != (undefined4 *)0x0)) {
    pp_Var3 = __ctype_toupper_loc();
    iVar2 = DAT_000d6de8;
    iVar7 = 0;
    p_Var5 = *pp_Var3;
    pcVar6 = acStack_7c;
    do {
      _Var1 = p_Var5[*(byte *)(param_1 + iVar7)];
      *pcVar6 = (char)_Var1;
      if ((char)_Var1 == '\0') break;
      iVar7 = iVar7 + 1;
      pcVar6 = pcVar6 + 1;
    } while (iVar7 != 99);
    acStack_7c[iVar7] = '\0';
    for (iVar7 = 0; iVar7 < iVar2; iVar7 = iVar7 + 1) {
      iVar4 = strcmp((char *)puVar8[1],acStack_7c);
      if (iVar4 == 0) {
        return *puVar8;
      }
      puVar8 = puVar8 + 2;
    }
  }
  return 0;
}
