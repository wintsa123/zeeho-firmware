// 功能：实现 xmlTextWriterStartDTDAttlist：初始化、分配或创建对象并建立所需关联；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWriteString、FUN_0009d174、xmlStrdup，使用字符串 " "，并访问全局量 DAT_000c0c31，根据条件分支处理。
// 名称：xmlTextWriterStartDTDAttlist
// 地址：0x9eec6
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterStartDTDAttlist(undefined4 *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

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
  if (iVar1 == 0) {
    return -1;
  }
  iVar1 = xmlLinkGetData();
  if (iVar1 == 0) {
    iVar5 = 0;
  }
  else if (*(uint *)(iVar1 + 4) == 7) {
    iVar5 = xmlOutputBufferWriteString(*param_1,&DAT_000c0c31);
    if (iVar5 < 0) {
      return -1;
    }
    if (param_1[4] != 0) {
      iVar4 = xmlOutputBufferWriteString(*param_1,"\n");
      if (iVar4 < 0) {
        return -1;
      }
      iVar5 = iVar5 + iVar4;
    }
    *(undefined4 *)(iVar1 + 4) = 8;
  }
  else {
    iVar5 = 0;
    if ((*(uint *)(iVar1 + 4) & 0xfffffff7) != 0) {
      return -1;
    }
  }
  piVar2 = (int *)(*xmlMalloc)(8);
  if (piVar2 == (int *)0x0) {
    FUN_0009d174(param_1,2,"xmlTextWriterStartDTDAttlist : out of memory!\n");
  }
  else {
    iVar1 = xmlStrdup(param_2);
    *piVar2 = iVar1;
    if (iVar1 == 0) {
      FUN_0009d174(param_1,2,"xmlTextWriterStartDTDAttlist : out of memory!\n");
      (*xmlFree)(piVar2);
    }
    else {
      uVar3 = param_1[1];
      piVar2[1] = 0xb;
      xmlListPushFront(uVar3,piVar2);
      if (param_1[4] != 0) {
        iVar1 = FUN_0009d0bc(param_1);
        if (iVar1 < 0) {
          return -1;
        }
        iVar5 = iVar5 + iVar1;
      }
      iVar1 = xmlOutputBufferWriteString(*param_1,"<!ATTLIST ");
      if (-1 < iVar1) {
        iVar4 = xmlOutputBufferWriteString(*param_1,param_2);
        if (-1 < iVar4) {
          return iVar4 + iVar5 + iVar1;
        }
      }
    }
  }
  return -1;
}
