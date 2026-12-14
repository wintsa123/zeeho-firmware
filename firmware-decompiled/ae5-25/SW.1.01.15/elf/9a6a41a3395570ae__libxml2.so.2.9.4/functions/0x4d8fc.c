// 功能：实现 xmlBufferWriteQuotedString：设置、写入或发送数据；调用 xmlStrchr、xmlBufferCCat、xmlBufferAdd、xmlBufferCat，使用字符串 """，并访问全局量 DAT_000e1748，根据条件分支处理。
// 名称：xmlBufferWriteQuotedString
// 地址：0x4d8fc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlBufferWriteQuotedString(int param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xc) == 2) {
    return;
  }
  iVar1 = xmlStrchr(param_2,0x22);
  if (iVar1 == 0) {
    pcVar4 = "\"";
  }
  else {
    iVar1 = xmlStrchr(param_2,0x27);
    if (iVar1 != 0) {
      xmlBufferCCat(param_1,&DAT_000e1748);
      cVar2 = *param_2;
      if (cVar2 != '\0') {
        pcVar4 = param_2;
        do {
          while (pcVar3 = pcVar4, cVar2 == '\"') {
            if (pcVar3 != param_2) {
              xmlBufferAdd(param_1,param_2,(int)pcVar3 - (int)param_2);
            }
            xmlBufferAdd(param_1,"&quot;",6);
            param_2 = pcVar3 + 1;
            cVar2 = *param_2;
            pcVar4 = param_2;
            if (cVar2 == '\0') goto LAB_0004d96e;
          }
          cVar2 = pcVar3[1];
          pcVar4 = pcVar3 + 1;
        } while (cVar2 != '\0');
LAB_0004d96e:
        if (pcVar3 + 1 != param_2) {
          xmlBufferAdd(param_1,param_2,(int)(pcVar3 + 1) - (int)param_2);
        }
      }
      xmlBufferCCat(param_1,&DAT_000e1748);
      return;
    }
    pcVar4 = "\'";
  }
  xmlBufferCCat(param_1,pcVar4);
  xmlBufferCat(param_1,param_2);
  xmlBufferCCat(param_1,pcVar4);
  return;
}
