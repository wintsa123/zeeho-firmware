// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrchr、xmlBufferWriteQuotedString、xmlBufferCCat、xmlBufferAdd，使用字符串 "') { if (param_2 != pcVar4) { …"，并访问全局量 DAT_000e1748，根据条件分支处理。
// 名称：FUN_0002fe0c
// 地址：0x2fe0c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0002fe0c(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;

  if (*(int *)(param_1 + 0xc) == 2) {
    return;
  }
  iVar2 = xmlStrchr(param_2,0x25);
  if (iVar2 == 0) {
    xmlBufferWriteQuotedString(param_1,param_2);
    return;
  }
  xmlBufferCCat(param_1,&DAT_000e1748);
  cVar3 = *param_2;
  if (cVar3 != '\0') {
    pcVar1 = param_2;
    do {
      while (pcVar4 = pcVar1, cVar3 == '\"') {
        if (param_2 != pcVar4) {
          xmlBufferAdd(param_1,param_2,(int)pcVar4 - (int)param_2);
        }
        xmlBufferAdd(param_1,"&quot;",6);
        param_2 = pcVar4 + 1;
        cVar3 = *param_2;
        pcVar1 = param_2;
        if (cVar3 == '\0') goto LAB_0002fe7a;
      }
      if (cVar3 == '%') {
        if (param_2 != pcVar4) {
          xmlBufferAdd(param_1,param_2,(int)pcVar4 - (int)param_2);
        }
        xmlBufferAdd(param_1,"&#x25;",6);
        param_2 = pcVar4 + 1;
      }
      cVar3 = pcVar4[1];
      pcVar1 = pcVar4 + 1;
    } while (cVar3 != '\0');
LAB_0002fe7a:
    if (param_2 != pcVar4 + 1) {
      xmlBufferAdd(param_1,param_2,(int)(pcVar4 + 1) - (int)param_2);
    }
  }
  xmlBufferCCat(param_1,&DAT_000e1748);
  return;
}
