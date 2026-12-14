// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWriteString、xmlListPopFront、xmlTextWriterEndDTDElement，使用字符串 " "，并访问全局量 DAT_000d41cc，按多分支选择处理路径。
// 名称：FUN_000bb840
// 地址：0xbb840
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000bb840(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;
  int iVar3;
  int extraout_r3;
  int iVar4;

  iVar4 = 0;
  iVar1 = xmlListFront(param_1[1]);
  while ((iVar1 != 0 && (iVar1 = xmlLinkGetData(), iVar1 != 0))) {
    iVar3 = *(int *)(iVar1 + 4) + -7;
    uVar2 = extraout_r2;
    switch(*(int *)(iVar1 + 4)) {
    case 8:
      iVar1 = xmlOutputBufferWriteString(*param_1,&DAT_000d41cc,extraout_r2,iVar3,param_4);
      if (iVar1 < 0) {
        return -1;
      }
      iVar4 = iVar4 + iVar1;
      iVar3 = extraout_r3;
      uVar2 = extraout_r2_00;
    case 7:
      iVar3 = xmlOutputBufferWriteString(*param_1,&DAT_000cf9e0,uVar2,iVar3,param_4);
      iVar1 = iVar3;
      if (param_1[4] != 0) {
        if (iVar3 < 0) {
          return -1;
        }
        iVar1 = xmlOutputBufferWriteString(*param_1,"\n");
        iVar4 = iVar4 + iVar3;
      }
      xmlListPopFront(param_1[1]);
      break;
    case 9:
    case 10:
      iVar1 = xmlTextWriterEndDTDElement(param_1);
      break;
    case 0xb:
    case 0xc:
      iVar1 = xmlTextWriterEndDTDAttlist(param_1);
      break;
    case 0xd:
    case 0xe:
    case 0xf:
      iVar1 = xmlTextWriterEndDTDEntity(param_1);
      break;
    case 0x10:
      iVar1 = xmlTextWriterEndComment(param_1);
      break;
    default:
      goto switchD_000bb86c_default;
    }
    if (iVar1 < 0) {
      return -1;
    }
    iVar4 = iVar4 + iVar1;
    iVar1 = xmlListFront(param_1[1]);
  }
switchD_000bb86c_default:
  return iVar4;
}
