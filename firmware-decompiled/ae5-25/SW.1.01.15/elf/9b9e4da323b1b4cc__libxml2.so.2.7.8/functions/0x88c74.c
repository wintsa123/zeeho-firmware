// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00079cec、FUN_00079a40、xmlSchemaGetFreshElemInfo、xmlSchemaValidatorPushElem、xmlSAX2GetLineNumber，使用字符串 "xmlSchemaValidatorPushElem"，并访问全局量 LAB_00088d3c，根据条件分支处理。
// 名称：FUN_00088c74
// 地址：0x88c74
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00088c74(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,int param_7,undefined4 param_8,undefined4 *param_9)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;

  iVar4 = *(int *)(param_1 + 0x5c) + 1;
  *(int *)(param_1 + 0x5c) = iVar4;
  if ((*(int *)(param_1 + 0xac) != -1) && (*(int *)(param_1 + 0xac) <= iVar4)) {
    return;
  }
  iVar4 = FUN_00079cec(param_1);
  *(int *)(param_1 + 0x68) = iVar4;
  if (iVar4 == 0) {
    FUN_00079a40(param_1,"xmlSchemaValidatorPushElem","calling xmlSchemaGetFreshElemInfo()");
    pcVar3 = "calling xmlSchemaValidatorPushElem()";
  }
  else {
    iVar6 = 0;
    *(undefined4 *)(param_1 + 0xa4) = 0;
    uVar1 = xmlSAX2GetLineNumber(*(undefined4 *)(param_1 + 0x28));
    *(undefined4 *)(iVar4 + 0x10) = param_4;
    *(uint *)(iVar4 + 0x20) = *(uint *)(iVar4 + 0x20) | 0x20;
    *(undefined4 *)(iVar4 + 8) = uVar1;
    *(undefined4 *)(iVar4 + 0xc) = param_2;
    if (param_5 != 0) {
      puVar7 = (undefined4 *)(param_6 + 4);
      while (iVar6 < param_5) {
        if (*(int *)(iVar4 + 0x40) == 0) {
          iVar2 = (*xmlMalloc)(0x28);
          *(int *)(iVar4 + 0x40) = iVar2;
          if (iVar2 == 0) {
            pcVar3 = "allocating namespace bindings for SAX validation";
LAB_00088d3c:
            FUN_00078190(param_1,pcVar3);
            goto LAB_00088d42;
          }
          *(undefined4 *)(iVar4 + 0x44) = 0;
          *(undefined4 *)(iVar4 + 0x48) = 5;
        }
        else {
          iVar2 = *(int *)(iVar4 + 0x48);
          if (iVar2 <= *(int *)(iVar4 + 0x44)) {
            *(int *)(iVar4 + 0x48) = iVar2 << 1;
            iVar2 = (*xmlRealloc)(*(int *)(iVar4 + 0x40),iVar2 << 4);
            *(int *)(iVar4 + 0x40) = iVar2;
            if (iVar2 == 0) {
              pcVar3 = "re-allocating namespace bindings for SAX validation";
              goto LAB_00088d3c;
            }
          }
        }
        iVar2 = *(int *)(iVar4 + 0x40);
        iVar5 = *(int *)(iVar4 + 0x44);
        iVar6 = iVar6 + 1;
        *(undefined4 *)(iVar2 + iVar5 * 8) = puVar7[-1];
        pcVar3 = (char *)*puVar7;
        if (*pcVar3 == '\0') {
          pcVar3 = (char *)0x0;
        }
        *(char **)(iVar2 + iVar5 * 8 + 4) = pcVar3;
        *(int *)(iVar4 + 0x44) = iVar5 + 1;
        puVar7 = puVar7 + 2;
      }
    }
    if (param_7 != 0) {
      for (iVar6 = 0; iVar6 < param_7; iVar6 = iVar6 + 1) {
        uVar1 = xmlStrndup(param_9[3],param_9[4] - param_9[3]);
        iVar2 = FUN_0007b4fc(param_1,0,*(undefined4 *)(iVar4 + 8),*param_9,param_9[2],uVar1);
        if (iVar2 == -1) {
          pcVar3 = "calling xmlSchemaValidatorPushAttribute()";
          goto LAB_00088cca;
        }
        param_9 = param_9 + 5;
      }
    }
    iVar4 = FUN_00087c90(param_1);
    if (iVar4 != -1) {
      return;
    }
    pcVar3 = "calling xmlSchemaValidateElem()";
  }
LAB_00088cca:
  FUN_00079a40(param_1,"xmlSchemaSAXHandleStartElementNs",pcVar3);
LAB_00088d42:
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  xmlStopParser(*(undefined4 *)(param_1 + 0x28));
  return;
}
