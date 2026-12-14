// 功能：实现 xmlTextWriterStartElement：初始化、分配或创建对象并建立所需关联；调用 xmlListFront、xmlLinkGetData、xmlTextWriterEndAttribute、FUN_0009dac0、xmlOutputBufferWriteString，使用字符串 " "，并访问全局量 LAB_0009dc52，根据条件分支处理。
// 名称：xmlTextWriterStartElement
// 地址：0x9dc28
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterStartElement(undefined4 *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  if (param_1 == (undefined4 *)0x0) {
    return -1;
  }
  if (param_2 == (char *)0x0) {
    return -1;
  }
  if (*param_2 == '\0') {
    return -1;
  }
  iVar1 = xmlListFront(param_1[1]);
  if ((iVar1 == 0) || (iVar1 = xmlLinkGetData(), iVar1 == 0)) {
LAB_0009dc52:
    iVar7 = 0;
  }
  else {
    uVar6 = *(uint *)(iVar1 + 4);
    if (uVar6 == 2) {
      iVar7 = xmlTextWriterEndAttribute(param_1);
      if (iVar7 < 0) {
        return -1;
      }
    }
    else {
      if (2 < uVar6) {
        if (uVar6 - 4 < 2) {
          return -1;
        }
        goto LAB_0009dc52;
      }
      iVar7 = 0;
      if (uVar6 != 1) goto LAB_0009dc70;
    }
    iVar5 = FUN_0009dac0(param_1);
    if (iVar5 < 0) {
      return -1;
    }
    iVar3 = xmlOutputBufferWriteString(*param_1,&DAT_000b10a2);
    if (iVar3 < 0) {
      return -1;
    }
    iVar7 = iVar7 + iVar5 + iVar3;
    if (param_1[4] != 0) {
      xmlOutputBufferWriteString(*param_1,"\n");
    }
    *(undefined4 *)(iVar1 + 4) = 3;
  }
LAB_0009dc70:
  piVar2 = (int *)(*xmlMalloc)(8);
  if (piVar2 == (int *)0x0) {
    FUN_0009d174(param_1,2,"xmlTextWriterStartElement : out of memory!\n");
  }
  else {
    iVar1 = xmlStrdup(param_2);
    *piVar2 = iVar1;
    if (iVar1 == 0) {
      FUN_0009d174(param_1,2,"xmlTextWriterStartElement : out of memory!\n");
      (*xmlFree)(piVar2);
    }
    else {
      uVar4 = param_1[1];
      piVar2[1] = 1;
      xmlListPushFront(uVar4,piVar2);
      if (param_1[4] != 0) {
        iVar1 = FUN_0009d0bc(param_1);
        iVar7 = iVar7 + iVar1;
      }
      iVar1 = xmlOutputBufferWriteString(*param_1,&DAT_000b109c);
      if (-1 < iVar1) {
        iVar5 = xmlOutputBufferWriteString(*param_1,*piVar2);
        if (-1 < iVar5) {
          return iVar5 + iVar7 + iVar1;
        }
      }
    }
  }
  return -1;
}
