// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005665c、FUN_000568a4、FUN_00055454、FUN_00055bcc、FUN_000551c0，使用字符串 "%s%s "，并访问全局量 DAT_000a7bb9，根据条件分支处理。
// 名称：FUN_00056944
// 地址：0x56944
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00056944(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int local_30 [3];

  iVar1 = FUN_0005665c(&DAT_000a7bb9);
  if (iVar1 == 0) {
    uVar6 = 0;
    if (*DAT_000d9ac0 == 0) {
      piVar8 = DAT_000d9b28;
      while (piVar8 < DAT_000d9b28 + 0x1f) {
        piVar9 = piVar8 + 1;
        for (piVar7 = (int *)*piVar8; piVar8 = piVar9, piVar7 != (int *)0x0; piVar7 = (int *)*piVar7
            ) {
          if (piVar7[2] == 0) {
            iVar1 = (int)piVar7 + 0xd;
            iVar2 = piVar7[1];
            local_30[0] = *(int *)(DAT_000d9ac8 + 0xd0) + 5;
            do {
              uVar3 = FUN_000568a4(local_30);
              FUN_00055454();
              iVar2 = iVar2 + -1;
            } while (-1 < iVar2);
            puVar5 = (undefined4 *)(uint)*(byte *)(piVar7 + 3);
            if (puVar5 == (undefined4 *)0x0) {
              puVar5 = &DAT_000d9a5c;
              puVar4 = (undefined *)(DAT_000d9a5c + 0x3c);
            }
            else {
              puVar4 = &DAT_000bb754;
            }
            FUN_00055bcc("%s%s\n",uVar3,puVar4,puVar5,iVar1);
          }
        }
      }
    }
    else {
      for (; iVar1 = *DAT_000d9ac0, iVar1 != 0; DAT_000d9ac0 = DAT_000d9ac0 + 1) {
        iVar2 = FUN_000551c0(iVar1,0);
        if ((iVar2 != 0) &&
           ((*(int *)(iVar2 + 8) == 0 || ((*(int *)(iVar2 + 8) == 2 && (-1 < DAT_000d91b8)))))) {
          FUN_00055538();
        }
        FUN_0005269c(iVar1,local_30,1,*(int *)(DAT_000d9ac8 + 0xd0) + 5);
        if (local_30[0] == -1) {
          uVar6 = 1;
        }
      }
    }
  }
  else {
    uVar6 = 0;
    FUN_00055570(0);
  }
  return uVar6;
}
