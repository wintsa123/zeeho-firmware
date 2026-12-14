// 功能：实现 xmlXPathLocalNameFunction：处理相关业务逻辑；调用 FUN_0005c2a4、valuePush、xmlXPathErr、valuePop、FUN_0005cdb8，操作全局量 LAB_0005d00c、LAB_0005d026，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathLocalNameFunction
// 地址：0x5cfd8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathLocalNameFunction(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    uVar1 = FUN_0005c2a4(*(int *)(param_1 + 0xc),*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
    valuePush(param_1,uVar1);
  }
  else if (param_2 != 1) {
    uVar1 = 0xc;
    goto LAB_0005d00c;
  }
  if ((*(uint **)(param_1 + 0x10) == (uint *)0x0) ||
     ((**(uint **)(param_1 + 0x10) & 0xfffffff7) != 1)) {
    uVar1 = 0xb;
LAB_0005d00c:
    xmlXPathErr(param_1,uVar1);
    return;
  }
  iVar2 = valuePop(param_1);
  piVar5 = *(int **)(iVar2 + 4);
  if ((piVar5 == (int *)0x0) || (*piVar5 == 0)) {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    goto LAB_0005d026;
  }
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  iVar4 = *(int *)piVar5[2];
  uVar6 = *(uint *)(iVar4 + 4);
  if (uVar6 == 7) {
LAB_0005d040:
    pcVar3 = *(char **)(iVar4 + 8);
    if (*pcVar3 != ' ') {
LAB_0005d048:
      uVar1 = FUN_0005cdb8(uVar1,pcVar3);
      goto LAB_0005d04c;
    }
  }
  else if (uVar6 < 8) {
    if (uVar6 - 1 < 2) goto LAB_0005d040;
  }
  else if (uVar6 == 0x12) {
    pcVar3 = *(char **)(iVar4 + 0xc);
    goto LAB_0005d048;
  }
LAB_0005d026:
  uVar1 = FUN_0005cef4(uVar1);
LAB_0005d04c:
  valuePush(param_1,uVar1);
  FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar2);
  return;
}
