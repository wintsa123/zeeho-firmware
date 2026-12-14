// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006ada4、valuePush、xmlXPathErr、valuePop、xmlXPathLocalNameFunction，操作全局量 LAB_0006bef0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006be38
// 地址：0x6be38
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0006be38(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  if (param_2 == 0) {
    uVar3 = FUN_0006ada4(*(int *)(param_1 + 0xc),*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
    valuePush(param_1,uVar3);
  }
  else {
    if (param_1 == 0) {
      return;
    }
    if (param_2 != 1) {
      xmlXPathErr(param_1,0xc);
      return;
    }
  }
  if (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x2c)) {
    xmlXPathErr(param_1,0x17);
    return;
  }
  if ((*(uint **)(param_1 + 0x10) == (uint *)0x0) ||
     ((**(uint **)(param_1 + 0x10) & 0xfffffff7) != 1)) {
    xmlXPathErr(param_1,0xb);
    return;
  }
  iVar1 = valuePop(param_1);
  piVar5 = *(int **)(iVar1 + 4);
  if ((piVar5 != (int *)0x0) && (*piVar5 != 0)) {
    iVar4 = *(int *)piVar5[2];
    if (1 < *(int *)(iVar4 + 4) - 1U) {
      uVar3 = FUN_0006ada4(*(undefined4 *)(param_1 + 0xc));
      valuePush(param_1,uVar3);
      xmlXPathLocalNameFunction(param_1,1);
      goto LAB_0006bef0;
    }
    pcVar2 = *(char **)(iVar4 + 8);
    if (*pcVar2 != ' ') {
      if ((*(int *)(iVar4 + 0x24) == 0) ||
         (iVar4 = *(int *)(*(int *)(iVar4 + 0x24) + 0xc), iVar4 == 0)) {
        uVar3 = FUN_0006bb04(*(undefined4 *)(param_1 + 0xc),pcVar2);
        valuePush(param_1,uVar3);
      }
      else {
        iVar4 = xmlBuildQName(pcVar2,iVar4,0);
        if (iVar4 == *(int *)(**(int **)(*(int *)(iVar1 + 4) + 8) + 8)) {
          iVar4 = xmlStrdup();
        }
        if (iVar4 == 0) {
          xmlXPathErr(param_1,0xf);
          return;
        }
        uVar3 = FUN_0006bbc0(*(undefined4 *)(param_1 + 0xc));
        valuePush(param_1,uVar3);
      }
      goto LAB_0006bef0;
    }
  }
  uVar3 = FUN_0006bc70(*(undefined4 *)(param_1 + 0xc));
  valuePush(param_1,uVar3);
LAB_0006bef0:
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar1);
  return;
}
