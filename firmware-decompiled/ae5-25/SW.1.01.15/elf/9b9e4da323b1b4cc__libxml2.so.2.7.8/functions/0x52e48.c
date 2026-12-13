// 功能：功能未能确认；可见对 xmlNextChar、xmlParserInputGrow 的调用。
// 名称：htmlParseEntityRef
// 地址：0x52e48
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int htmlParseEntityRef(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  if (((param_1 != 0) && (*(int *)(param_1 + 0x24) != 0)) &&
     (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '&')) {
    iVar3 = param_1;
    piVar5 = param_2;
    xmlNextChar(param_1);
    iVar1 = FUN_0005176c(param_1);
    if (iVar1 == 0) {
      FUN_00050c10(param_1,0x44,"htmlParseEntityRef: no name\n",0,0);
      return 0;
    }
    if (*(int *)(param_1 + 0x124) == 0) {
      iVar2 = *(int *)(param_1 + 0x24);
      iVar4 = *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10);
      if (iVar4 < 0xfa) {
        xmlParserInputGrow(iVar2,0xfa,*(int *)(iVar2 + 0x10),iVar4,iVar3,piVar5,param_3);
      }
    }
    if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == ';') {
      if (param_2 != (int *)0x0) {
        *param_2 = iVar1;
      }
      iVar3 = htmlEntityLookup(iVar1);
      if (iVar3 == 0) {
        return 0;
      }
      xmlNextChar(param_1);
      return iVar3;
    }
    FUN_00050c10(param_1,0x17,"htmlParseEntityRef: expecting \';\'\n",0,0);
    if (param_2 != (int *)0x0) {
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0;
}
