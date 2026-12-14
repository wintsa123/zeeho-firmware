// 功能：实现 xmlNewCharEncodingHandler：初始化、分配或创建对象并建立所需关联；调用 xmlGetEncodingAlias、FUN_00030df0、__ctype_toupper_loc、__xmlSimpleError、xmlRegisterCharEncodingHandler，使用字符串 "xmlNewCharEncodingHandler : no name ! "，根据条件分支处理，包含循环遍历。
// 名称：xmlNewCharEncodingHandler
// 地址：0x319f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlNewCharEncodingHandler(int param_1,int param_2,int param_3)

{
  __int32_t _Var1;
  int iVar2;
  __int32_t **pp_Var3;
  byte *pbVar4;
  int *piVar5;
  __int32_t *p_Var6;
  char *pcVar7;
  char cStack_215;
  char local_214 [504];

  iVar2 = xmlGetEncodingAlias();
  if ((iVar2 == 0) && (iVar2 = param_1, param_1 == 0)) {
    FUN_00030df0(6000,"xmlNewCharEncodingHandler : no name !\n",0);
    piVar5 = (int *)0x0;
  }
  else {
    pp_Var3 = __ctype_toupper_loc();
    pcVar7 = &cStack_215;
    p_Var6 = *pp_Var3;
    pbVar4 = (byte *)(iVar2 + -1);
    iVar2 = 0;
    do {
      pbVar4 = pbVar4 + 1;
      _Var1 = p_Var6[*pbVar4];
      pcVar7 = pcVar7 + 1;
      *pcVar7 = (char)_Var1;
      if ((char)_Var1 == '\0') break;
      iVar2 = iVar2 + 1;
    } while (iVar2 != 499);
    local_214[iVar2] = '\0';
    iVar2 = (*xmlMemStrdup)();
    if (iVar2 == 0) {
      __xmlSimpleError(0x1b,2,0,0,"xmlNewCharEncodingHandler : out of memory !\n");
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(*xmlMalloc)(0x14);
      if (piVar5 == (int *)0x0) {
        (*xmlFree)(iVar2);
        __xmlSimpleError(0x1b,2,0,0,"xmlNewCharEncodingHandler : out of memory !\n");
        return (int *)0x0;
      }
      piVar5[1] = param_2;
      piVar5[2] = param_3;
      *piVar5 = iVar2;
      piVar5[3] = 0;
      piVar5[4] = 0;
      xmlRegisterCharEncodingHandler();
    }
  }
  return piVar5;
}
