// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005665c、FUN_0004f25c、FUN_0008b864、FUN_00055424、FUN_00095516，操作全局量 DAT_000b06c1、DAT_000d9ac0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004f2e4
// 地址：0x4f2e4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004f2e4(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;

  uVar7 = 0;
  while( true ) {
    cVar1 = FUN_0005665c(&DAT_000b06c1);
    if (cVar1 == '\0') break;
    if (cVar1 == 'n') {
      uVar7 = 1;
    }
  }
  if (*(char *)*param_2 == 'r') {
    uVar7 = 0;
    uVar8 = 2;
  }
  else {
    uVar8 = 1;
  }
  iVar6 = *DAT_000d9ac0;
  if (iVar6 == 0) {
    FUN_0004f25c((char *)*param_2,uVar8,0);
  }
  else {
    piVar9 = DAT_000d9ac0;
    do {
      iVar2 = FUN_0008b864(iVar6,0x3d);
      if (iVar2 == 0) {
        uVar3 = FUN_00055424(iVar6);
        piVar4 = (int *)FUN_00095516(uVar3,iVar6);
        iVar5 = *piVar4;
        iVar2 = 0;
        if (iVar5 == 0) goto LAB_0004f324;
        *(uint *)(iVar5 + 4) = (*(uint *)(iVar5 + 4) | uVar8) & ~uVar7;
      }
      else {
        iVar2 = iVar2 + 1;
LAB_0004f324:
        FUN_00056538(iVar6,iVar2,uVar8 & ~uVar7);
      }
      piVar9 = piVar9 + 1;
      iVar6 = *piVar9;
    } while (iVar6 != 0);
  }
  return 0;
}
