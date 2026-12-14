// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003282c、__xmlParserDebugEntities、__xmlGenericError、__xmlGenericErrorContext、xmlNewInputStream，使用字符串 "xmlNewBlanksWrapperInputStream entity "，并访问全局量 LAB_000325ec_1，根据条件分支处理。
// 名称：FUN_000331a4
// 地址：0x331a4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000331a4(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  size_t __n;
  undefined1 *puVar4;
  code *pcVar5;
  int iVar6;

  if (param_2 == 0) {
    FUN_0003282c(param_1,1,"xmlNewBlanksWrapperInputStream entity\n");
    iVar3 = 0;
  }
  else {
    piVar1 = (int *)__xmlParserDebugEntities();
    if (*piVar1 != 0) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar5 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar5)(*puVar2,"new blanks wrapper for entity: %s\n",*(undefined4 *)(param_2 + 8));
    }
    iVar3 = xmlNewInputStream(param_1);
    if (iVar3 != 0) {
      __n = xmlStrlen(*(undefined4 *)(param_2 + 8));
      iVar6 = __n + 5;
      puVar4 = (undefined1 *)(*xmlMallocAtomic)(iVar6);
      if (puVar4 == (undefined1 *)0x0) {
        xmlErrMemory(param_1,0);
        (*xmlFree)(iVar3);
        iVar3 = 0;
      }
      else {
        puVar4[1] = 0x25;
        *puVar4 = 0x20;
        puVar4[__n + 3] = 0x20;
        puVar4[__n + 2] = 0x3b;
        puVar4[__n + 4] = 0;
        memcpy(puVar4 + 2,*(void **)(param_2 + 8),__n);
        *(undefined1 **)(iVar3 + 0xc) = puVar4;
        *(undefined1 **)(iVar3 + 0x10) = puVar4;
        *(int *)(iVar3 + 0x18) = iVar6;
        *(undefined1 **)(iVar3 + 0x28) = &LAB_000325ec_1;
        *(undefined1 **)(iVar3 + 0x14) = puVar4 + iVar6;
      }
    }
  }
  return iVar3;
}
