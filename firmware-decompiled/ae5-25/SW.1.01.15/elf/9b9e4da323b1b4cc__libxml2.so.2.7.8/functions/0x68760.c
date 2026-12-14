// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlParseURIRaw、strchr、xmlStrndup、xmlFreeURI，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00068760
// 地址：0x68760
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00068760(int *param_1,int param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;

  if (*param_1 != 0) {
    (*xmlFree)();
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    (*xmlFree)();
    param_1[1] = 0;
  }
  if (param_1[3] != 0) {
    (*xmlFree)();
    param_1[3] = 0;
  }
  if ((param_2 == 0) || (piVar2 = (int *)xmlParseURIRaw(param_2,1), piVar2 == (int *)0x0)) {
    return;
  }
  if ((*piVar2 != 0) && (piVar2[3] != 0)) {
    iVar3 = (*xmlMemStrdup)();
    pcVar1 = xmlMemStrdup;
    *param_1 = iVar3;
    iVar3 = (*pcVar1)(piVar2[3]);
    pcVar1 = xmlMemStrdup;
    param_1[1] = iVar3;
    pcVar4 = (char *)piVar2[6];
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "/";
    }
    iVar3 = (*pcVar1)(pcVar4);
    iVar6 = piVar2[5];
    param_1[3] = iVar3;
    if (iVar6 != 0) {
      param_1[2] = iVar6;
    }
    pcVar4 = (char *)piVar2[4];
    if (pcVar4 != (char *)0x0) {
      pcVar5 = strchr(pcVar4,0x3a);
      if (pcVar5 == (char *)0x0) {
        iVar3 = (*xmlMemStrdup)(pcVar4);
        param_1[4] = iVar3;
      }
      else {
        iVar3 = xmlStrndup(pcVar4,(int)pcVar5 - (int)pcVar4);
        pcVar1 = xmlMemStrdup;
        param_1[4] = iVar3;
        iVar3 = (*pcVar1)(pcVar5 + 1);
        param_1[5] = iVar3;
      }
    }
  }
  xmlFreeURI(piVar2);
  return;
}
