// 功能：实现 xmlSAX2UnparsedEntityDecl：处理相关业务逻辑；调用 xmlAddDocEntity、Entity、FUN_0009c77c、xmlAddDtdEntity、xmlBuildURI，使用字符串 "Entity(%s) already defined in the internal su…"，并访问全局量 LAB_0009ca28，根据条件分支处理。
// 名称：xmlSAX2UnparsedEntityDecl
// 地址：0x9c9e4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSAX2UnparsedEntityDecl
               (int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 != (int *)0x0) {
    if (param_1[0x36] == 1) {
      iVar1 = xmlAddDocEntity(param_1[2],param_2,3,param_3,param_4,param_5);
      if (iVar1 == 0) {
        if (param_1[0x43] == 0) {
          return;
        }
        if (*param_1 == 0) {
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x54);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          return;
        }
        pcVar3 = "Entity(%s) already defined in the internal subset\n";
LAB_0009ca28:
                    /* WARNING: Could not recover jumptable at 0x0009ca30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(param_1[1],pcVar3,param_2);
        return;
      }
    }
    else {
      if (param_1[0x36] != 2) {
        FUN_0009c77c(param_1,1,"SAX.xmlSAX2UnparsedEntityDecl(%s) called while not in subset\n",
                     param_2);
        return;
      }
      iVar1 = xmlAddDtdEntity(param_1[2],param_2,3,param_3,param_4,param_5,param_3);
      if (iVar1 == 0) {
        if (param_1[0x43] == 0) {
          return;
        }
        if (*param_1 == 0) {
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x54);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          return;
        }
        pcVar3 = "Entity(%s) already defined in the external subset\n";
        goto LAB_0009ca28;
      }
    }
    if ((*(int *)(iVar1 + 0x40) == 0) && (param_4 != 0)) {
      if ((param_1[9] == 0) || (iVar4 = *(int *)(param_1[9] + 4), iVar4 == 0)) {
        iVar4 = param_1[0x2d];
      }
      uVar2 = xmlBuildURI(param_4,iVar4);
      *(undefined4 *)(iVar1 + 0x40) = uVar2;
    }
  }
  return;
}
