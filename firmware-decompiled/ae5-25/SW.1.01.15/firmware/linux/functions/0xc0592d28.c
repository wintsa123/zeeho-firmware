// 功能：功能未能确认；可见对 strcmp、scnprintf 的调用。
// 名称：zcomp_available_show
// 地址：0xc0592d28
// 组件：Linux
// 反编译器：Ghidra 12.2

int zcomp_available_show(char *param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *__s2;
  undefined4 *puVar6;

  iVar4 = 0;
  bVar1 = false;
  pcVar2 = "lzo-rle";
  __s2 = "lzo";
  puVar6 = &DAT_c06eed94;
  while( true ) {
    pcVar5 = pcVar2;
    iVar3 = strcmp(param_1,__s2);
    if (iVar3 == 0) {
      iVar3 = scnprintf(param_2 + iVar4,0xffe - iVar4,"[%s] ",__s2);
      bVar1 = true;
    }
    else {
      iVar3 = scnprintf(param_2 + iVar4,0xffe - iVar4,"%s ",__s2);
    }
    iVar4 = iVar4 + iVar3;
    if (pcVar5 == (char *)0x0) break;
    pcVar2 = (char *)*puVar6;
    __s2 = pcVar5;
    puVar6 = puVar6 + 1;
  }
  if ((!bVar1) && (iVar3 = crypto_has_alg(param_1,2,0xf), iVar3 == 1)) {
    iVar3 = scnprintf(param_2 + iVar4,0xffe - iVar4,"[%s] ",param_1);
    iVar4 = iVar4 + iVar3;
  }
  iVar3 = scnprintf(param_2 + iVar4,0x1000 - iVar4,"\n");
  return iVar3 + iVar4;
}
