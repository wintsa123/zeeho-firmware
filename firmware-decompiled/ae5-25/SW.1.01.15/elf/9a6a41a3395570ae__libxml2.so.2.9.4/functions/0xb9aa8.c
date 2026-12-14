// 功能：实现 xmlTextWriterStartDocument：初始化、分配或创建对象并建立所需关联；调用 FUN_000b9558、xmlListFront、xmlLinkGetData、xmlFindCharEncodingHandler、xmlBufCreateSize，使用字符串 "xmlTextWriterStartDocument : invalid writer! "，并访问全局量 DAT_000d1f54，根据条件分支处理。
// 名称：xmlTextWriterStartDocument
// 地址：0xb9aa8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterStartDocument(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    FUN_000b9558(param_1,1,"xmlTextWriterStartDocument : invalid writer!\n");
  }
  else {
    iVar1 = xmlListFront(param_1[1]);
    if ((iVar1 == 0) || (iVar1 = xmlLinkGetData(), iVar1 == 0)) {
      if (param_3 == 0) {
        iVar1 = *param_1;
        *(undefined4 *)(iVar1 + 0xc) = 0;
        *(undefined4 *)(iVar1 + 0x14) = 0;
      }
      else {
        iVar1 = xmlFindCharEncodingHandler(param_3);
        if (iVar1 == 0) {
          FUN_000b9558(param_1,2,"xmlTextWriterStartDocument : out of memory!\n");
          return -1;
        }
        iVar7 = *param_1;
        *(int *)(iVar7 + 0xc) = iVar1;
        if (*(int *)(iVar7 + 0x14) == 0) {
          uVar6 = xmlBufCreateSize(4000);
          *(undefined4 *)(iVar7 + 0x14) = uVar6;
          iVar7 = *param_1;
        }
        xmlCharEncOutput(iVar7,1);
        iVar7 = param_1[10];
        if ((iVar7 == 0) || (*(int *)(iVar7 + 0x3c) != 0)) {
          iVar1 = *param_1;
        }
        else {
          uVar6 = xmlStrdup(**(undefined4 **)(*param_1 + 0xc));
          iVar1 = *param_1;
          *(undefined4 *)(iVar7 + 0x3c) = uVar6;
        }
      }
      iVar1 = xmlOutputBufferWriteString(iVar1,"<?xml version=");
      if (-1 < iVar1) {
        piVar8 = param_1 + 7;
        iVar7 = xmlOutputBufferWrite(*param_1,1,piVar8);
        if (-1 < iVar7) {
          if (param_2 == 0) {
            iVar2 = xmlOutputBufferWriteString(*param_1,"1.0");
          }
          else {
            iVar2 = xmlOutputBufferWriteString(*param_1,param_2);
          }
          if (-1 < iVar2) {
            iVar3 = xmlOutputBufferWrite(*param_1,1,piVar8);
            if (-1 < iVar3) {
              iVar4 = *param_1;
              iVar3 = iVar1 + iVar7 + iVar2 + iVar3;
              if (*(int *)(iVar4 + 0xc) != 0) {
                iVar1 = xmlOutputBufferWriteString(iVar4," encoding=");
                if (iVar1 < 0) {
                  return -1;
                }
                iVar7 = xmlOutputBufferWrite(*param_1,1,piVar8);
                if (iVar7 < 0) {
                  return -1;
                }
                iVar2 = xmlOutputBufferWriteString(*param_1,**(undefined4 **)(*param_1 + 0xc));
                if (iVar2 < 0) {
                  return -1;
                }
                iVar5 = xmlOutputBufferWrite(*param_1,1,piVar8);
                if (iVar5 < 0) {
                  return -1;
                }
                iVar4 = *param_1;
                iVar3 = iVar3 + iVar1 + iVar7 + iVar2 + iVar5;
              }
              if (param_4 != 0) {
                iVar1 = xmlOutputBufferWriteString(iVar4," standalone=");
                if (iVar1 < 0) {
                  return -1;
                }
                iVar7 = xmlOutputBufferWrite(*param_1,1,piVar8);
                if (iVar7 < 0) {
                  return -1;
                }
                iVar2 = xmlOutputBufferWriteString(*param_1,param_4);
                if (iVar2 < 0) {
                  return -1;
                }
                iVar5 = xmlOutputBufferWrite(*param_1,1,piVar8);
                if (iVar5 < 0) {
                  return -1;
                }
                iVar4 = *param_1;
                iVar3 = iVar3 + iVar1 + iVar7 + iVar2 + iVar5;
              }
              iVar1 = xmlOutputBufferWriteString(iVar4,&DAT_000d1f54);
              if (-1 < iVar1) {
                return iVar1 + iVar3;
              }
            }
          }
        }
      }
      return -1;
    }
    FUN_000b9558(param_1,1,"xmlTextWriterStartDocument : not allowed in this context!\n");
  }
  return -1;
}
