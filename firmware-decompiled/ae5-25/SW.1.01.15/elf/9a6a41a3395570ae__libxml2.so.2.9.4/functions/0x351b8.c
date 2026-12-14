// 功能：实现 xmlNewInputFromFile：初始化、分配或创建对象并建立所需关联；调用 __xmlParserDebugEntities、__xmlGenericError、__xmlGenericErrorContext、xmlParserInputBufferCreateFilename、__xmlLoaderErr，使用字符串 "new input from file: %s "，根据条件分支处理，读写参数对象字段。
// 名称：xmlNewInputFromFile
// 地址：0x351b8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlNewInputFromFile(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  code *pcVar7;

  piVar1 = (int *)__xmlParserDebugEntities();
  if (*piVar1 != 0) {
    puVar5 = (undefined4 *)__xmlGenericError();
    pcVar7 = (code *)*puVar5;
    puVar5 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar7)(*puVar5,"new input from file: %s\n",param_2);
  }
  if (param_1 != 0) {
    iVar2 = xmlParserInputBufferCreateFilename(param_2,0);
    if (iVar2 == 0) {
      if (param_2 == 0) {
        __xmlLoaderErr(param_1,"failed to load external entity: NULL filename \n",0);
      }
      else {
        __xmlLoaderErr(param_1,"failed to load external entity \"%s\"\n",param_2);
      }
      return (int *)0x0;
    }
    piVar1 = (int *)xmlNewInputStream(param_1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar2;
      piVar1 = (int *)xmlCheckHTTPInput(param_1,piVar1);
      if (piVar1 != (int *)0x0) {
        if (piVar1[1] == 0) {
          iVar2 = xmlStrdup(param_2);
        }
        else {
          iVar2 = xmlStrdup();
        }
        iVar3 = xmlParserGetDirectory(iVar2);
        if (piVar1[1] != 0) {
          (*xmlFree)(piVar1[1]);
        }
        iVar4 = xmlCanonicPath(iVar2);
        piVar1[1] = iVar4;
        if (iVar2 != 0) {
          (*xmlFree)(iVar2);
        }
        piVar1[2] = iVar3;
        xmlBufResetInput(*(undefined4 *)(*piVar1 + 0x10),piVar1);
        if (*(int *)(param_1 + 0xb4) == 0 && iVar3 != 0) {
          uVar6 = xmlStrdup(iVar3);
          *(undefined4 *)(param_1 + 0xb4) = uVar6;
          return piVar1;
        }
        return piVar1;
      }
    }
  }
  return (int *)0x0;
}
