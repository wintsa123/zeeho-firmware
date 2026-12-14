// 功能：实现 xmlTextWriterStartPI：初始化、分配或创建对象并建立所需关联；调用 xmlStrcasecmp、FUN_000b9558、xmlListFront、xmlLinkGetData、xmlTextWriterEndAttribute，使用字符串 "xmlTextWriterStartPI : target name [Xx][Mm][L…"，并访问全局量 DAT_000c5314，按多分支选择处理路径。
// 名称：xmlTextWriterStartPI
// 地址：0xbac64
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterStartPI(undefined4 *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_2 == (char *)0x0 || param_1 == (undefined4 *)0x0) {
    return -1;
  }
  if (*param_2 == '\0') {
    return -1;
  }
  iVar1 = xmlStrcasecmp(param_2,&DAT_000c5314);
  if (iVar1 == 0) {
    FUN_000b9558(param_1,1,
                 "xmlTextWriterStartPI : target name [Xx][Mm][Ll] is reserved for xml standardization!\n"
                );
    return -1;
  }
  iVar1 = xmlListFront(param_1[1]);
  if ((iVar1 == 0) || (iVar1 = xmlLinkGetData(), iVar1 == 0)) {
switchD_000baca4_caseD_0:
    iVar5 = 0;
  }
  else {
    switch(*(undefined4 *)(iVar1 + 4)) {
    case 0:
    case 3:
    case 7:
      goto switchD_000baca4_caseD_0;
    case 1:
      iVar3 = 0;
      break;
    case 2:
      iVar3 = xmlTextWriterEndAttribute(param_1);
      if (iVar3 < 0) {
        return -1;
      }
      break;
    case 4:
    case 5:
      FUN_000b9558(param_1,1,"xmlTextWriterStartPI : nested PI!\n");
      return -1;
    default:
      return -1;
    }
    iVar4 = FUN_000b9f38(param_1);
    if (iVar4 < 0) {
      return -1;
    }
    iVar5 = xmlOutputBufferWriteString(*param_1,&DAT_000cf9e0);
    if (iVar5 < 0) {
      return -1;
    }
    iVar5 = iVar3 + iVar4 + iVar5;
    *(undefined4 *)(iVar1 + 4) = 3;
  }
  piVar2 = (int *)(*xmlMalloc)(8);
  if (piVar2 == (int *)0x0) {
    FUN_000b9558(param_1,2,"xmlTextWriterStartPI : out of memory!\n");
    return -1;
  }
  iVar1 = xmlStrdup(param_2);
  *piVar2 = iVar1;
  if (iVar1 == 0) {
    FUN_000b9558(param_1,2,"xmlTextWriterStartPI : out of memory!\n");
    (*xmlFree)(piVar2);
    return -1;
  }
  piVar2[1] = 4;
  xmlListPushFront(param_1[1],piVar2);
  iVar1 = xmlOutputBufferWriteString(*param_1,&DAT_000cde38);
  if (-1 < iVar1) {
    iVar3 = xmlOutputBufferWriteString(*param_1,*piVar2);
    if (-1 < iVar3) {
      return iVar3 + iVar5 + iVar1;
    }
  }
  return -1;
}
