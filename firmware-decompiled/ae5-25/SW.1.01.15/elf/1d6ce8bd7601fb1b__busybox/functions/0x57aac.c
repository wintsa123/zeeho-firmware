// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005665c、FUN_00056268、FUN_00053b2c、FUN_0008a950、FUN_00055a8c，使用字符串 "[%d]"，并访问全局量 DAT_000d9a5c，根据条件分支处理。
// 名称：FUN_00057aac
// 地址：0x57aac
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00057aac(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;

  cVar1 = *(char *)*param_2;
  FUN_0005665c(DAT_000d9a5c + 0x3c);
  piVar8 = DAT_000d9ac0;
  while( true ) {
    iVar2 = FUN_00056268(*piVar8,1);
    if (cVar1 != 'f') {
      iVar3 = FUN_00053b2c(iVar2,1);
      FUN_0008a950("[%d] ",(iVar3 - DAT_000d9bbc >> 5) + 1);
    }
    FUN_00055a8c(*(undefined4 *)(*(int *)(iVar2 + 0xc) + 8));
    uVar5 = *(uint *)(iVar2 + 0xc);
    iVar3 = *(int *)(iVar2 + 0x14);
    uVar6 = uVar5;
    while (uVar6 + 0xc < iVar3 * 0xc + uVar5) {
      FUN_0008a950(" | %s",*(undefined4 *)(uVar6 + 0x14));
      uVar6 = uVar6 + 0xc;
    }
    FUN_00055bfc(&DAT_000d9120);
    FUN_00055e08();
    *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
    if (*(char *)(iVar2 + 0x18) != '\x02') {
      *(undefined1 *)(iVar2 + 0x18) = 0;
      uVar7 = **(undefined4 **)(iVar2 + 0xc);
      if (cVar1 == 'f') {
        FUN_00055f6c(DAT_000d91c0,uVar7);
      }
      FUN_0009bf0e(uVar7,0x12);
      iVar4 = *(int *)(iVar2 + 0x14);
      iVar3 = *(int *)(iVar2 + 0xc);
      do {
        if (0x7f00 < (CONCAT22(*(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 4)) << 8) >> 0x10)
        {
          *(undefined4 *)(iVar3 + 4) = 0xffffffff;
        }
        iVar4 = iVar4 + -1;
        iVar3 = iVar3 + 0xc;
      } while (iVar4 != 0);
    }
    if (cVar1 == 'f') {
      uVar7 = FUN_00057a4c(iVar2);
    }
    else {
      uVar7 = 0;
    }
    FUN_0005551c();
    if (*piVar8 == 0) break;
    piVar8 = piVar8 + 1;
    if (*piVar8 == 0) {
      return uVar7;
    }
  }
  return uVar7;
}
