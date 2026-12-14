// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlParseURIRaw、strchr、xmlFreeURI、xmlStrndup，操作全局量 DAT_000d0ec4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000797a0
// 地址：0x797a0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000797a0(int *param_1,int param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *__s;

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
    iVar5 = piVar2[6];
    param_1[1] = iVar3;
    if (iVar5 == 0) {
      iVar3 = (*xmlMemStrdup)(&DAT_000d0ec4);
      param_1[3] = iVar3;
    }
    else {
      iVar3 = (*xmlMemStrdup)(iVar5);
      param_1[3] = iVar3;
    }
    if (piVar2[5] != 0) {
      param_1[2] = piVar2[5];
    }
    __s = (char *)piVar2[4];
    if (__s != (char *)0x0) {
      pcVar4 = strchr(__s,0x3a);
      if (pcVar4 == (char *)0x0) {
        iVar3 = (*xmlMemStrdup)(__s);
        param_1[4] = iVar3;
        xmlFreeURI(piVar2);
        return;
      }
      iVar3 = xmlStrndup(__s,(int)pcVar4 - (int)__s);
      pcVar1 = xmlMemStrdup;
      param_1[4] = iVar3;
      iVar3 = (*pcVar1)(pcVar4 + 1);
      param_1[5] = iVar3;
    }
  }
  xmlFreeURI(piVar2);
  return;
}
