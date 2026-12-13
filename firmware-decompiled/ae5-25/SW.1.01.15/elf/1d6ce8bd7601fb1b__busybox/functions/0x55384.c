// 功能：功能未能确认；函数体调用了 FUN_0008b8ec。
// 名称：FUN_00055384
// 地址：0x55384
// 组件：busybox
// 反编译器：Ghidra 12.2

int * FUN_00055384(byte *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;

  uVar3 = (uint)*param_1;
  uVar4 = uVar3 << 4;
  pbVar2 = param_1;
  while (uVar3 != 0) {
    uVar4 = uVar4 + uVar3;
    pbVar2 = pbVar2 + 1;
    uVar3 = (uint)*pbVar2;
  }
  piVar5 = (int *)(DAT_000d9acc + (uVar4 % 0x27) * 4);
  while ((piVar6 = (int *)*piVar5, piVar6 != (int *)0x0 &&
         (iVar1 = FUN_0008b8ec(param_1,piVar6[1]), iVar1 != 0))) {
    piVar5 = piVar6;
  }
  return piVar5;
}
