// 功能：实现 xmlTextWriterEndDocument：处理相关业务逻辑；调用 FUN_0009d138、xmlListFront、xmlLinkGetData、xmlOutputBufferWriteString、xmlTextWriterFlush，使用字符串 "xmlTextWriterEndDocument : invalid writer! "，按多分支选择处理路径。
// 名称：xmlTextWriterEndDocument
// 地址：0x9f7c8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterEndDocument
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (param_1 == (undefined4 *)0x0) {
    FUN_0009d138(1,"xmlTextWriterEndDocument : invalid writer!\n",param_3,param_4,param_4);
    return -1;
  }
  iVar2 = 0;
switchD_0009f7e8_default:
  iVar1 = xmlListFront(param_1[1]);
  if ((iVar1 == 0) || (iVar1 = xmlLinkGetData(), iVar1 == 0)) {
    if (param_1[4] == 0) {
      iVar1 = xmlOutputBufferWriteString(*param_1,"\n");
      if (iVar1 < 0) {
        return -1;
      }
      iVar2 = iVar2 + iVar1;
    }
    iVar1 = xmlTextWriterFlush(param_1);
    return iVar1 + iVar2;
  }
  switch(*(undefined4 *)(iVar1 + 4)) {
  case 1:
  case 2:
  case 3:
    iVar1 = xmlTextWriterEndElement(param_1);
    break;
  case 4:
  case 5:
    iVar1 = xmlTextWriterEndPI(param_1);
    break;
  case 6:
    iVar1 = xmlTextWriterEndCDATA(param_1);
    break;
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    iVar1 = xmlTextWriterEndDTD(param_1);
    break;
  case 0x10:
    iVar1 = xmlTextWriterEndComment(param_1);
    break;
  default:
    goto switchD_0009f7e8_default;
  }
  if (iVar1 < 0) {
    return -1;
  }
  iVar2 = iVar2 + iVar1;
  goto switchD_0009f7e8_default;
}
