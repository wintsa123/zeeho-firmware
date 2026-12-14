// 功能：实现 htmlDocContentDumpFormatOutput：转换、编码或序列化数据；调用 xmlInitParser、xmlOutputBufferWriteString、xmlBufferWriteQuotedString、htmlNodeDumpFormatOutput，使用字符串 "<!DOCTYPE"，并访问全局量 LAB_0005649c，根据条件分支处理。
// 名称：htmlDocContentDumpFormatOutput
// 地址：0x56430
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void htmlDocContentDumpFormatOutput(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;

  iVar4 = param_2;
  uVar5 = param_3;
  xmlInitParser();
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  iVar2 = *(int *)(param_2 + 0x2c);
  uVar3 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 4) = 0xd;
  if (iVar2 == 0) goto LAB_0005649c;
  xmlOutputBufferWriteString(param_1,"<!DOCTYPE ");
  xmlOutputBufferWriteString(param_1,*(undefined4 *)(iVar2 + 8));
  if (*(int *)(iVar2 + 0x34) == 0) {
    if (*(int *)(iVar2 + 0x38) != 0) {
      pcVar1 = " SYSTEM ";
      goto LAB_00056484;
    }
  }
  else {
    xmlOutputBufferWriteString(param_1," PUBLIC ");
    xmlBufferWriteQuotedString(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(iVar2 + 0x34));
    if (*(int *)(iVar2 + 0x38) != 0) {
      pcVar1 = " ";
LAB_00056484:
      xmlOutputBufferWriteString(param_1,pcVar1);
      xmlBufferWriteQuotedString(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(iVar2 + 0x38));
    }
  }
  xmlOutputBufferWriteString(param_1,&DAT_000aa496);
LAB_0005649c:
  for (iVar2 = *(int *)(param_2 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
    htmlNodeDumpFormatOutput(param_1,param_2,iVar2,param_3,param_4,iVar4,uVar5);
  }
  xmlOutputBufferWriteString(param_1,"\n");
  *(undefined4 *)(param_2 + 4) = uVar3;
  return;
}
