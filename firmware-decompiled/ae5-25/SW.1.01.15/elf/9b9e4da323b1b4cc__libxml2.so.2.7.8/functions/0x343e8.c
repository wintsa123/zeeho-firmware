// 功能：实现 xmlPopInput：处理相关业务逻辑；调用 __xmlParserDebugEntities、__xmlGenericError、__xmlGenericErrorContext、inputPop、xmlFreeInputStream，使用字符串 "Popping input %d "，根据条件分支处理，包含循环遍历。
// 名称：xmlPopInput
// 地址：0x343e8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined1 xmlPopInput(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;

  do {
    if ((param_1 == 0) || (*(int *)(param_1 + 0x28) < 2)) {
      return 0;
    }
    piVar1 = (int *)__xmlParserDebugEntities();
    if (*piVar1 != 0) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar4 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar4)(*puVar2,"Popping input %d\n",*(undefined4 *)(param_1 + 0x28));
    }
    inputPop(param_1);
    xmlFreeInputStream();
  } while ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
          (iVar3 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar3 < 1));
  return **(undefined1 **)(*(int *)(param_1 + 0x24) + 0x10);
}
