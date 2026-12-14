// 功能：实现 xmlTextWriterStartElement：初始化、分配或创建对象并建立所需关联；调用 xmlListFront、xmlLinkGetData、xmlTextWriterEndAttribute、FUN_000b9f38、xmlOutputBufferWriteString，使用字符串 " "，并访问全局量 LAB_000ba108，根据条件分支处理。
// 名称：xmlTextWriterStartElement
// 地址：0xba0a0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterStartElement(undefined4 *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;

  if (param_1 == (undefined4 *)0x0 || param_2 == (char *)0x0) {
    return -1;
  }
  if (*param_2 == '\0') {
    return -1;
  }
  iVar1 = xmlListFront(param_1[1]);
  if ((iVar1 == 0) || (iVar1 = xmlLinkGetData(), iVar1 == 0)) {
LAB_000ba108:
    iVar3 = 0;
  }
  else {
    uVar7 = *(uint *)(iVar1 + 4);
    if (uVar7 == 2) {
      iVar6 = xmlTextWriterEndAttribute(param_1);
      if (iVar6 < 0) {
        return -1;
      }
    }
    else {
      if (2 < uVar7) {
        if (uVar7 - 4 < 2) {
          return -1;
        }
        iVar3 = 0;
        goto LAB_000ba10a;
      }
      iVar6 = 0;
      if (uVar7 != 1) goto LAB_000ba108;
    }
    iVar2 = FUN_000b9f38(param_1);
    if (iVar2 < 0) {
      return -1;
    }
    iVar3 = xmlOutputBufferWriteString(*param_1,&DAT_000cf9e0);
    if (iVar3 < 0) {
      return -1;
    }
    iVar3 = iVar6 + iVar2 + iVar3;
    if (param_1[4] != 0) {
      xmlOutputBufferWriteString(*param_1,"\n");
    }
    *(undefined4 *)(iVar1 + 4) = 3;
  }
LAB_000ba10a:
  piVar4 = (int *)(*xmlMalloc)(8);
  if (piVar4 == (int *)0x0) {
    FUN_000b9558(param_1,2,"xmlTextWriterStartElement : out of memory!\n");
  }
  else {
    iVar1 = xmlStrdup(param_2);
    *piVar4 = iVar1;
    if (iVar1 == 0) {
      FUN_000b9558(param_1,2,"xmlTextWriterStartElement : out of memory!\n");
      (*xmlFree)(piVar4);
      return -1;
    }
    uVar5 = param_1[1];
    piVar4[1] = 1;
    xmlListPushFront(uVar5,piVar4);
    if (param_1[4] != 0) {
      iVar1 = FUN_000b949c(param_1);
      iVar3 = iVar3 + iVar1;
    }
    iVar1 = xmlOutputBufferWriteString(*param_1,&DAT_000cf9d8);
    if (-1 < iVar1) {
      iVar6 = xmlOutputBufferWriteString(*param_1,*piVar4);
      if (-1 < iVar6) {
        return iVar6 + iVar1 + iVar3;
      }
    }
  }
  return -1;
}
