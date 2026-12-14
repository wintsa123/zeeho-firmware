// 功能：实现 xmlNewCharEncodingHandler：初始化、分配或创建对象并建立所需关联；调用 xmlGetEncodingAlias、FUN_0002ece0、__ctype_toupper_loc、FUN_0002ed14、xmlRegisterCharEncodingHandler，使用字符串 "xmlNewCharEncodingHandler : no name ! "，根据条件分支处理，包含循环遍历。
// 名称：xmlNewCharEncodingHandler
// 地址：0x2f55c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlNewCharEncodingHandler(int param_1,int param_2,int param_3)

{
  __int32_t _Var1;
  int iVar2;
  __int32_t **pp_Var3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  __int32_t *p_Var7;
  char acStack_214 [504];

  iVar2 = xmlGetEncodingAlias();
  if (iVar2 == 0) {
    if (param_1 == 0) {
      FUN_0002ece0(6000,"xmlNewCharEncodingHandler : no name !\n",0);
      return (int *)0x0;
    }
    iVar2 = param_1;
  }
  pp_Var3 = __ctype_toupper_loc();
  iVar6 = 0;
  p_Var7 = *pp_Var3;
  pcVar5 = acStack_214;
  do {
    _Var1 = p_Var7[*(byte *)(iVar2 + iVar6)];
    *pcVar5 = (char)_Var1;
    if ((char)_Var1 == '\0') break;
    iVar6 = iVar6 + 1;
    pcVar5 = pcVar5 + 1;
  } while (iVar6 != 499);
  acStack_214[iVar6] = '\0';
  iVar2 = (*xmlMemStrdup)();
  if (iVar2 == 0) {
    FUN_0002ed14("xmlNewCharEncodingHandler : out of memory !\n");
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(*xmlMalloc)(0x14);
    if (piVar4 == (int *)0x0) {
      (*xmlFree)(iVar2);
      FUN_0002ed14("xmlNewCharEncodingHandler : out of memory !\n");
    }
    else {
      piVar4[1] = param_2;
      piVar4[2] = param_3;
      *piVar4 = iVar2;
      piVar4[3] = 0;
      piVar4[4] = 0;
      xmlRegisterCharEncodingHandler();
    }
  }
  return piVar4;
}
