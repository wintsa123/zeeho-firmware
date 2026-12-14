// 功能：实现 xmlTextWriterStartDTDEntity：初始化、分配或创建对象并建立所需关联；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWriteString、FUN_0009d174、xmlStrdup，使用字符串 " "，并访问全局量 DAT_000c0c31，根据条件分支处理。
// 名称：xmlTextWriterStartDTDEntity
// 地址：0x9f0be
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterStartDTDEntity(undefined4 *param_1,int param_2,char *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  if (param_1 == (undefined4 *)0x0) {
    return -1;
  }
  if (param_3 == (char *)0x0) {
    return -1;
  }
  if (*param_3 == '\0') {
    return -1;
  }
  iVar1 = xmlListFront(param_1[1]);
  if ((iVar1 == 0) || (iVar1 = xmlLinkGetData(), iVar1 == 0)) {
    iVar5 = 0;
  }
  else if (*(uint *)(iVar1 + 4) == 7) {
    iVar5 = xmlOutputBufferWriteString(*param_1,&DAT_000c0c31);
    if (iVar5 < 0) {
      return -1;
    }
    if (param_1[4] != 0) {
      iVar3 = xmlOutputBufferWriteString(*param_1,"\n");
      if (iVar3 < 0) {
        return -1;
      }
      iVar5 = iVar5 + iVar3;
    }
    *(undefined4 *)(iVar1 + 4) = 8;
  }
  else {
    if ((*(uint *)(iVar1 + 4) & 0xfffffff7) != 0) {
      return -1;
    }
    iVar5 = 0;
  }
  piVar2 = (int *)(*xmlMalloc)(8);
  if (piVar2 == (int *)0x0) {
    FUN_0009d174(param_1,2,"xmlTextWriterStartDTDElement : out of memory!\n");
  }
  else {
    iVar1 = xmlStrdup(param_3);
    *piVar2 = iVar1;
    if (iVar1 == 0) {
      FUN_0009d174(param_1,2,"xmlTextWriterStartDTDElement : out of memory!\n");
      (*xmlFree)(piVar2);
    }
    else {
      uVar4 = param_1[1];
      if (param_2 == 0) {
        iVar1 = 0xd;
      }
      else {
        iVar1 = 0xf;
      }
      piVar2[1] = iVar1;
      xmlListPushFront(uVar4,piVar2);
      if (param_1[4] != 0) {
        iVar1 = FUN_0009d0bc(param_1);
        if (iVar1 < 0) {
          return -1;
        }
        iVar5 = iVar5 + iVar1;
      }
      iVar1 = xmlOutputBufferWriteString(*param_1,"<!ENTITY ");
      if (-1 < iVar1) {
        iVar5 = iVar5 + iVar1;
        if (param_2 != 0) {
          iVar1 = xmlOutputBufferWriteString(*param_1,"% ");
          if (iVar1 < 0) {
            return -1;
          }
          iVar5 = iVar5 + iVar1;
        }
        iVar1 = xmlOutputBufferWriteString(*param_1,param_3);
        if (-1 < iVar1) {
          return iVar1 + iVar5;
        }
      }
    }
  }
  return -1;
}
