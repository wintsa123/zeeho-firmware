// 功能：实现 xmlXPathCountFunction：检查条件或比较数据并返回判断结果；调用 xmlXPathErr、valuePop、VectorSignedToFloat、FUN_0006b70c、valuePush，操作全局量 LAB_0006b870、LAB_0006b882，根据条件分支处理，包含循环遍历。
// 名称：xmlXPathCountFunction
// 地址：0x6b7f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathCountFunction(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint in_fpscr;
  undefined8 uVar6;

  if (param_1 == 0) {
    return;
  }
  if (param_2 != 1) {
    xmlXPathErr(param_1,0xc);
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
  puVar1 = (uint *)valuePop();
  if ((puVar1 == (uint *)0x0) || (piVar5 = (int *)puVar1[1], piVar5 == (int *)0x0)) {
LAB_0006b870:
    uVar2 = 0;
  }
  else {
    if ((*puVar1 & 0xfffffff7) == 1) {
      uVar6 = VectorSignedToFloat(*piVar5,(byte)(in_fpscr >> 0x16) & 3);
      uVar2 = FUN_0006b70c((int)uVar6,*(undefined4 *)(param_1 + 0xc));
      valuePush(param_1,uVar2);
      goto LAB_0006b882;
    }
    if ((((*piVar5 != 1) || ((int *)piVar5[2] == (int *)0x0)) ||
        (iVar3 = *(int *)piVar5[2], iVar3 == 0)) ||
       ((*(int *)(iVar3 + 4) == 0x12 || (iVar3 = *(int *)(iVar3 + 0xc), iVar3 == 0))))
    goto LAB_0006b870;
    iVar4 = 0;
    do {
      iVar3 = *(int *)(iVar3 + 0x18);
      iVar4 = iVar4 + 1;
    } while (iVar3 != 0);
    uVar6 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    uVar2 = (undefined4)uVar6;
  }
  uVar2 = FUN_0006b70c(uVar2,*(undefined4 *)(param_1 + 0xc));
  valuePush(param_1,uVar2);
LAB_0006b882:
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),puVar1);
  return;
}
