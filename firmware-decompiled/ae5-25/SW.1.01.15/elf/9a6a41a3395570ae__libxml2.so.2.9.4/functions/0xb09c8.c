// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、xmlGetProp、xmlURIEscapeStr，使用字符串 "http://relaxng.org/ns/structure/1.0"，并访问全局量 DAT_000cdc18，根据条件分支处理。
// 名称：FUN_000b09c8
// 地址：0xb09c8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * FUN_000b09c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;

  if (param_1 != 0) {
    if ((((*(int *)(param_1 + 0x24) != 0) && (*(int *)(param_1 + 4) == 1)) &&
        (((iVar3 = xmlStrEqual(*(undefined4 *)(param_1 + 8),&DAT_000cdc18,param_3,1,param_4),
          iVar3 != 0 &&
          (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(param_1 + 0x24) + 8),
                               "http://relaxng.org/ns/structure/1.0"), iVar3 != 0)) ||
         ((((*(int *)(param_1 + 0x24) != 0 && (*(int *)(param_1 + 4) == 1)) &&
           (iVar3 = xmlStrEqual(*(undefined4 *)(param_1 + 8),"value"), iVar3 != 0)) &&
          (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(param_1 + 0x24) + 8),
                               "http://relaxng.org/ns/structure/1.0"), iVar3 != 0)))))) &&
       (pcVar1 = (char *)xmlGetProp(param_1,"datatypeLibrary"), pcVar1 != (char *)0x0)) {
      if (*pcVar1 == '\0') {
LAB_000b0a22:
        (*xmlFree)();
        return (char *)0x0;
      }
      pcVar2 = (char *)xmlURIEscapeStr(pcVar1,&DAT_000dec0c);
joined_r0x000b0a84:
      if (pcVar2 == (char *)0x0) {
        return pcVar1;
      }
      (*xmlFree)(pcVar1);
      return pcVar2;
    }
    for (iVar3 = *(int *)(param_1 + 0x14); (iVar3 != 0 && (*(int *)(iVar3 + 4) == 1));
        iVar3 = *(int *)(iVar3 + 0x14)) {
      pcVar1 = (char *)xmlGetProp(iVar3,"datatypeLibrary");
      if (pcVar1 != (char *)0x0) {
        if (*pcVar1 == '\0') goto LAB_000b0a22;
        pcVar2 = (char *)xmlURIEscapeStr(pcVar1,&DAT_000dec0c);
        goto joined_r0x000b0a84;
      }
    }
  }
  return (char *)0x0;
}
