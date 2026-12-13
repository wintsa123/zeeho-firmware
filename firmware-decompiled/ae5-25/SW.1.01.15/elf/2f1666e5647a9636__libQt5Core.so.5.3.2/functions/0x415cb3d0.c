// 功能：功能未能确认；函数体调用了 FUN_414d5462、FUN_415cb24c。
// 名称：FUN_415cb3d0
// 地址：0x415cb3d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415cb3d0(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = *param_2;
  piVar6 = param_1;
  uStack_10 = param_3;
  FUN_414d5462();
  puVar5 = (uint *)*param_1;
  uVar2 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar2) goto LAB_415cb3f4;
    uVar4 = 8;
  }
  else if (uVar2 < uVar1) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar2 < uVar1) {
    uVar2 = uVar1;
  }
  FUN_415cb24c(param_1,puVar5[1],uVar2,uVar4,piVar6);
LAB_415cb3f4:
  iVar3 = *param_1;
  *(undefined4 *)(iVar3 + *(int *)(iVar3 + 4) * 4 + *(int *)(iVar3 + 0xc)) = local_14;
  FUN_414d5462();
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  FUN_414d7bdc(&local_14);
  return;
}
