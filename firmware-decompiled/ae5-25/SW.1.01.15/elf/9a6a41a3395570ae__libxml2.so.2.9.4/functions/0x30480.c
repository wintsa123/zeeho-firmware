// 功能：实现 xmlDumpEntityDecl：输出日志或调试信息；调用 xmlBufferWriteChar、xmlBufferWriteCHAR、xmlBufferWriteQuotedString、__xmlSimpleError、FUN_0002fe0c，使用字符串 "<!ENTITY"，并访问全局量 DAT_000cfb60，按多分支选择处理路径。
// 名称：xmlDumpEntityDecl
// 地址：0x30480
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlDumpEntityDecl(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;

  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  switch(*(undefined4 *)(param_2 + 0x30)) {
  case 1:
    xmlBufferWriteChar(param_1,"<!ENTITY ");
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
    xmlBufferWriteChar(param_1,&DAT_000cfb60);
    iVar2 = *(int *)(param_2 + 0x24);
    break;
  case 2:
    xmlBufferWriteChar(param_1,"<!ENTITY ");
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
    if (*(int *)(param_2 + 0x34) == 0) {
      pcVar1 = " SYSTEM ";
    }
    else {
      xmlBufferWriteChar(param_1," PUBLIC ");
      xmlBufferWriteQuotedString(param_1,*(undefined4 *)(param_2 + 0x34));
      pcVar1 = " ";
    }
    goto LAB_0002ff1e;
  case 3:
    xmlBufferWriteChar(param_1,"<!ENTITY ");
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
    if (*(int *)(param_2 + 0x34) == 0) {
      pcVar1 = " SYSTEM ";
    }
    else {
      xmlBufferWriteChar(param_1," PUBLIC ");
      xmlBufferWriteQuotedString(param_1,*(undefined4 *)(param_2 + 0x34));
      pcVar1 = " ";
    }
    xmlBufferWriteChar(param_1,pcVar1);
    xmlBufferWriteQuotedString(param_1,*(undefined4 *)(param_2 + 0x38));
    if (*(int *)(param_2 + 0x28) != 0) {
      xmlBufferWriteChar(param_1," NDATA ");
      iVar2 = *(int *)(param_2 + 0x24);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_2 + 0x28);
      }
      xmlBufferWriteCHAR(param_1,iVar2);
    }
    goto LAB_0002ff2c;
  case 4:
    xmlBufferWriteChar(param_1,"<!ENTITY % ");
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
    xmlBufferWriteChar(param_1,&DAT_000cfb60);
    iVar2 = *(int *)(param_2 + 0x24);
    break;
  case 5:
    xmlBufferWriteChar(param_1,"<!ENTITY % ");
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
    if (*(int *)(param_2 + 0x34) == 0) {
      pcVar1 = " SYSTEM ";
    }
    else {
      xmlBufferWriteChar(param_1," PUBLIC ");
      xmlBufferWriteQuotedString(param_1,*(undefined4 *)(param_2 + 0x34));
      pcVar1 = " ";
    }
LAB_0002ff1e:
    xmlBufferWriteChar(param_1,pcVar1);
    iVar2 = *(int *)(param_2 + 0x38);
    goto LAB_0002ff26;
  default:
    __xmlSimpleError(2,0x217,0,"xmlDumpEntitiesDecl: internal: unknown type entity type",0);
    return;
  }
  if (iVar2 == 0) {
    FUN_0002fe0c(param_1,*(undefined4 *)(param_2 + 0x28));
  }
  else {
LAB_0002ff26:
    xmlBufferWriteQuotedString(param_1,iVar2);
  }
LAB_0002ff2c:
  xmlBufferWriteChar(param_1,">\n");
  return;
}
