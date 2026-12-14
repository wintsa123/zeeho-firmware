// 功能：实现 AppendLiteralLabelString：设置、写入或发送数据；调用 DomainNameLengthLimit，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：AppendLiteralLabelString
// 地址：0x151b40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * AppendLiteralLabelString(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;

  iVar1 = DomainNameLengthLimit(param_1,param_1 + 0x100,param_3,param_4,param_4);
  iVar6 = param_1 + iVar1 + -1;
  cVar3 = *param_2;
  pcVar2 = (char *)(iVar6 + 0x40);
  pcVar4 = (char *)(param_1 + iVar1);
  if ((char *)(param_1 + 0xff) <= pcVar2) {
    pcVar2 = (char *)(param_1 + 0xff);
  }
  pcVar5 = pcVar4;
  if (cVar3 != '\0' && pcVar4 < pcVar2) {
    do {
      param_2 = param_2 + 1;
      pcVar4 = pcVar5 + 1;
      *pcVar5 = cVar3;
      cVar3 = *param_2;
      pcVar5 = pcVar4;
    } while ((cVar3 == '\0' || pcVar4 <= pcVar2) && (cVar3 != '\0' && pcVar2 != pcVar4));
  }
  pcVar2 = pcVar4 + 1;
  *(char *)(param_1 + iVar1 + -1) = ((char)pcVar4 - (char)iVar6) + -1;
  *pcVar4 = '\0';
  if (*param_2 != '\0') {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}
