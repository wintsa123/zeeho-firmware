// 功能：实现 xmlXPathLocalNameFunction：处理相关业务逻辑；调用 FUN_0006ada4、valuePush、xmlXPathErr、valuePop、FUN_0006bc70，操作全局量 LAB_0006be1c、LAB_0006bdf4，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathLocalNameFunction
// 地址：0x6bd7c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathLocalNameFunction(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined8 uVar6;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    uVar1 = FUN_0006ada4(*(int *)(param_1 + 0xc),*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
    valuePush(param_1,uVar1);
  }
  else if (param_2 != 1) {
    xmlXPathErr(param_1,0xc,param_3,param_4);
    return;
  }
  iVar3 = *(int *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x14) <= iVar3) {
    xmlXPathErr(param_1,0x17,iVar3,param_4);
    return;
  }
  if ((*(uint **)(param_1 + 0x10) == (uint *)0x0) ||
     ((**(uint **)(param_1 + 0x10) & 0xfffffff7) != 1)) {
    xmlXPathErr(param_1,0xb,iVar3,param_4);
    return;
  }
  uVar6 = valuePop(param_1);
  pcVar2 = (char *)((ulonglong)uVar6 >> 0x20);
  iVar3 = (int)uVar6;
  piVar4 = *(int **)(iVar3 + 4);
  if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) goto LAB_0006be1c;
  uVar5 = *(uint *)(*(int *)piVar4[2] + 4);
  if (uVar5 != 7) {
    if (7 < uVar5) {
      if (uVar5 != 0x12) goto LAB_0006be1c;
      goto LAB_0006bdf4;
    }
    if (1 < uVar5 - 1) goto LAB_0006be1c;
  }
  pcVar2 = *(char **)(*(int *)piVar4[2] + 8);
  if (*pcVar2 == ' ') {
LAB_0006be1c:
    uVar1 = FUN_0006bc70(*(undefined4 *)(param_1 + 0xc),pcVar2);
    valuePush(param_1,uVar1);
    FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar3);
    return;
  }
LAB_0006bdf4:
  uVar1 = FUN_0006bb04(*(undefined4 *)(param_1 + 0xc));
  valuePush(param_1,uVar1);
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar3);
  return;
}
