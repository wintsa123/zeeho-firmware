// 功能：实现 xmlTextWriterEndDocument：处理相关业务逻辑；调用 FUN_000b951c、xmlListFront、xmlLinkGetData、xmlTextWriterEndElement、xmlTextWriterEndPI，使用字符串 "xmlTextWriterEndDocument : invalid writer! "，并访问全局量 LAB_000bb9f6，按多分支选择处理路径。
// 名称：xmlTextWriterEndDocument
// 地址：0xbb9b8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterEndDocument(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  if (param_1 == (int *)0x0) {
    iVar2 = -1;
    FUN_000b951c(1,"xmlTextWriterEndDocument : invalid writer!\n",param_3,param_4,param_4);
  }
  else {
switchD_000bb9d8_default:
    iVar1 = xmlListFront(param_1[1]);
    if (iVar1 != 0) {
      do {
        iVar1 = xmlLinkGetData();
        if (iVar1 == 0) break;
        switch(*(undefined4 *)(iVar1 + 4)) {
        case 1:
        case 2:
        case 3:
          iVar1 = xmlTextWriterEndElement(param_1);
          if (iVar1 < 0) {
            return -1;
          }
          goto LAB_000bb9f6;
        case 4:
        case 5:
          iVar1 = xmlTextWriterEndPI(param_1);
          if (iVar1 < 0) {
            return -1;
          }
          iVar2 = iVar2 + iVar1;
          break;
        case 6:
          iVar1 = xmlTextWriterEndCDATA(param_1);
          if (iVar1 < 0) {
            return -1;
          }
          iVar2 = iVar2 + iVar1;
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
          iVar1 = FUN_000bb840(param_1);
          if (iVar1 < 0) {
            return -1;
          }
LAB_000bb9f6:
          iVar2 = iVar2 + iVar1;
          break;
        case 0x10:
          iVar1 = xmlTextWriterEndComment(param_1);
          if (iVar1 < 0) {
            return -1;
          }
          iVar2 = iVar2 + iVar1;
          break;
        default:
          goto switchD_000bb9d8_default;
        }
        iVar1 = xmlListFront(param_1[1]);
        if (iVar1 == 0) break;
      } while( true );
    }
    if (param_1[4] == 0) {
      iVar1 = xmlOutputBufferWriteString(*param_1,"\n");
      if (iVar1 < 0) {
        return -1;
      }
      iVar2 = iVar2 + iVar1;
      iVar1 = *param_1;
    }
    else {
      iVar1 = *param_1;
    }
    if (iVar1 != 0) {
      iVar1 = xmlOutputBufferFlush();
      iVar2 = iVar2 + iVar1;
    }
  }
  return iVar2;
}
