// 功能：实现 xmlTextWriterFullEndElement：处理相关业务逻辑；调用 xmlListFront、xmlLinkGetData、xmlTextWriterEndAttribute、FUN_000b9f38、xmlOutputBufferWriteString，使用字符串 " "，并访问全局量 LAB_000ba406，根据条件分支处理。
// 名称：xmlTextWriterFullEndElement
// 地址：0xba3d8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterFullEndElement(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 == (undefined4 *)0x0) {
    return -1;
  }
  iVar1 = xmlListFront(param_1[1]);
  if (iVar1 == 0) {
    return -1;
  }
  puVar2 = (undefined4 *)xmlLinkGetData();
  if (puVar2 == (undefined4 *)0x0) {
    return -1;
  }
  iVar1 = puVar2[1];
  if (iVar1 == 2) {
    iVar1 = xmlTextWriterEndAttribute(param_1);
    if (iVar1 < 0) {
      return -1;
    }
LAB_000ba406:
    iVar3 = FUN_000b9f38(param_1);
    if (iVar3 < 0) {
      return -1;
    }
    iVar4 = xmlOutputBufferWriteString(*param_1,&DAT_000cf9e0);
    if (iVar4 < 0) {
      return -1;
    }
    iVar4 = iVar1 + iVar3 + iVar4;
  }
  else {
    if (iVar1 != 3) {
      if (iVar1 != 1) {
        return -1;
      }
      iVar1 = 0;
      goto LAB_000ba406;
    }
    iVar4 = 0;
    if ((param_1[4] != 0) && (iVar4 = 0, param_1[5] != 0)) {
      iVar4 = FUN_000b949c(param_1);
      param_1[5] = 1;
      goto LAB_000ba426;
    }
  }
  param_1[5] = 1;
LAB_000ba426:
  iVar1 = xmlOutputBufferWriteString(*param_1,&DAT_000cde40);
  if (-1 < iVar1) {
    iVar3 = xmlOutputBufferWriteString(*param_1,*puVar2);
    if (-1 < iVar3) {
      iVar5 = xmlOutputBufferWriteString(*param_1,&DAT_000cf9e0);
      if (-1 < iVar5) {
        iVar5 = iVar4 + iVar1 + iVar3 + iVar5;
        if (param_1[4] != 0) {
          iVar1 = xmlOutputBufferWriteString(*param_1,"\n");
          iVar5 = iVar5 + iVar1;
        }
        xmlListPopFront(param_1[1]);
        return iVar5;
      }
    }
  }
  return -1;
}
