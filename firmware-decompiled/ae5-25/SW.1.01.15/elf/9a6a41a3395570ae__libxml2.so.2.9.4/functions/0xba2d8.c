// 功能：实现 xmlTextWriterEndElement：处理相关业务逻辑；调用 xmlListFront、xmlLinkGetData、xmlListDelete、xmlTextWriterEndAttribute、FUN_000b949c，使用字符串 " "，并访问全局量 DAT_000cde40，根据条件分支处理。
// 名称：xmlTextWriterEndElement
// 地址：0xba2d8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterEndElement(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (param_1 != (undefined4 *)0x0) {
    iVar1 = xmlListFront(param_1[1]);
    if ((iVar1 == 0) || (puVar2 = (undefined4 *)xmlLinkGetData(), puVar2 == (undefined4 *)0x0)) {
      xmlListDelete(param_1[2]);
      param_1[2] = 0;
      return -1;
    }
    iVar1 = puVar2[1];
    if (iVar1 == 2) {
      iVar1 = xmlTextWriterEndAttribute(param_1);
      if (iVar1 < 0) {
        xmlListDelete(param_1[2]);
        param_1[2] = 0;
        return -1;
      }
    }
    else {
      if (iVar1 == 3) {
        if ((param_1[4] == 0) || (param_1[5] == 0)) {
          iVar1 = 0;
          param_1[5] = 1;
        }
        else {
          iVar1 = FUN_000b949c(param_1);
          param_1[5] = 1;
        }
        iVar3 = xmlOutputBufferWriteString(*param_1,&DAT_000cde40);
        if (iVar3 < 0) {
          return -1;
        }
        iVar5 = xmlOutputBufferWriteString(*param_1,*puVar2);
        if (iVar5 < 0) {
          return -1;
        }
        iVar4 = xmlOutputBufferWriteString(*param_1,&DAT_000cf9e0);
        if (iVar4 < 0) {
          return -1;
        }
        iVar6 = param_1[4];
        iVar4 = iVar1 + iVar3 + iVar5 + iVar4;
        goto joined_r0x000ba37c;
      }
      if (iVar1 != 1) {
        return -1;
      }
      iVar1 = 0;
    }
    iVar3 = FUN_000b9f38(param_1);
    if (-1 < iVar3) {
      if (param_1[4] != 0) {
        param_1[5] = 1;
      }
      iVar4 = xmlOutputBufferWriteString(*param_1,&DAT_000e01c4);
      if (-1 < iVar4) {
        iVar6 = param_1[4];
        iVar4 = iVar1 + iVar3 + iVar4;
joined_r0x000ba37c:
        if (iVar6 != 0) {
          iVar1 = xmlOutputBufferWriteString(*param_1,"\n");
          iVar4 = iVar4 + iVar1;
        }
        xmlListPopFront(param_1[1]);
        return iVar4;
      }
    }
  }
  return -1;
}
