// 功能：功能未能确认；函数体调用了 FUN_4156f0da、FUN_4157026c。
// 名称：FUN_41570470
// 地址：0x41570470
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41570470(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  piVar6 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  FUN_4156f0da(&uStack_1c);
  puVar5 = (uint *)*param_1;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar3) goto LAB_41570492;
    uVar4 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  FUN_4157026c(param_1,puVar5[1],uVar3,uVar4,piVar6);
LAB_41570492:
  iVar2 = *param_1;
  FUN_4156f0da(iVar2 + *(int *)(iVar2 + 4) * 0xc + *(int *)(iVar2 + 0xc),&uStack_1c);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  FUN_414d7bdc(&uStack_1c);
  return;
}
