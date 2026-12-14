// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00035ac8、__xmlParserDebugEntities、__xmlGenericError、__xmlGenericErrorContext、xmlNewInputStream，使用字符串 "xmlNewBlanksWrapperInputStream entity "，并访问全局量 LAB_00035898_1，根据条件分支处理。
// 名称：FUN_00036444
// 地址：0x36444
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00036444(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  size_t __n;
  undefined1 *puVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int iVar6;

  if (param_2 == 0) {
    FUN_00035ac8(param_1,1,"xmlNewBlanksWrapperInputStream entity\n");
    iVar2 = 0;
  }
  else {
    piVar1 = (int *)__xmlParserDebugEntities();
    if (*piVar1 != 0) {
      puVar4 = (undefined4 *)__xmlGenericError();
      pcVar5 = (code *)*puVar4;
      puVar4 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar5)(*puVar4,"new blanks wrapper for entity: %s\n",*(undefined4 *)(param_2 + 8));
    }
    iVar2 = xmlNewInputStream(param_1);
    if (iVar2 != 0) {
      __n = xmlStrlen(*(undefined4 *)(param_2 + 8));
      iVar6 = __n + 5;
      puVar3 = (undefined1 *)(*xmlMallocAtomic)(iVar6);
      if (puVar3 == (undefined1 *)0x0) {
        xmlErrMemory(param_1,0);
        (*xmlFree)(iVar2);
        iVar2 = 0;
      }
      else {
        *puVar3 = 0x20;
        puVar3[1] = 0x25;
        puVar3[__n + 3] = 0x20;
        puVar3[__n + 2] = 0x3b;
        puVar3[__n + 4] = 0;
        memcpy(puVar3 + 2,*(void **)(param_2 + 8),__n);
        *(undefined1 **)(iVar2 + 0xc) = puVar3;
        *(undefined1 **)(iVar2 + 0x10) = puVar3;
        *(undefined1 **)(iVar2 + 0x14) = puVar3 + iVar6;
        *(int *)(iVar2 + 0x18) = iVar6;
        *(undefined1 **)(iVar2 + 0x28) = &LAB_00035898_1;
      }
    }
  }
  return iVar2;
}
