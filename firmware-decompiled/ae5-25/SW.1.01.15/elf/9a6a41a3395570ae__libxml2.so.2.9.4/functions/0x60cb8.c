// 功能：实现 htmlCreateFileParserCtxt：初始化、分配或创建对象并建立所需关联；调用 htmlNewParserCtxt、xmlCanonicPath、__xmlDefaultSAXHandler、xmlLoadExternalEntity、inputPush，使用字符串 "out of memory "，根据条件分支处理，返回处理结果。
// 名称：htmlCreateFileParserCtxt
// 地址：0x60cb8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int htmlCreateFileParserCtxt(int param_1,char *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;

  if ((param_1 == 0) || (iVar2 = htmlNewParserCtxt(), iVar2 == 0)) {
    return 0;
  }
  iVar3 = xmlCanonicPath(param_1);
  if (iVar3 == 0) {
    iVar3 = __xmlDefaultSAXHandler();
    if (*(int *)(iVar3 + 0x58) != 0) {
      iVar3 = __xmlDefaultSAXHandler();
      (**(code **)(iVar3 + 0x58))(0,"out of memory\n");
    }
  }
  else {
    iVar4 = xmlLoadExternalEntity(iVar3,0,iVar2);
    (*xmlFree)(iVar3);
    if (iVar4 != 0) {
      inputPush(iVar2,iVar4);
      if ((param_2 != (char *)0x0) &&
         (sVar5 = strlen(param_2), pcVar1 = xmlMallocAtomic, sVar5 < 1000)) {
        iVar3 = xmlStrlen("charset=");
        pcVar6 = (char *)(*pcVar1)(iVar3 + sVar5 + 1);
        if (pcVar6 != (char *)0x0) {
          builtin_strncpy(pcVar6,"charset=",8);
          strcpy(pcVar6 + 8,param_2);
          FUN_0005bae0(iVar2,pcVar6);
          (*xmlFree)(pcVar6);
        }
      }
      return iVar2;
    }
  }
  xmlFreeParserCtxt(iVar2);
  return 0;
}
