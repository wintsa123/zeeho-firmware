// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0003ea2c、FUN_0003ea88、FUN_000812cc、FUN_000804c4，使用字符串 "ae"，并访问全局量 DAT_000d9a58，根据条件分支处理。
// 名称：FUN_00040b00
// 地址：0x40b00
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00040b00(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  undefined4 local_30;
  undefined4 local_2c [2];

  local_30 = 0;
  pcVar8 = "ae";
  if (*(char *)(DAT_000d9a58 + 5) != 'f') {
    pcVar8 = "aed::p:";
  }
  FUN_000911d4(param_2,pcVar8,&local_30,local_2c);
  iVar1 = DAT_000d91f4;
  if ((int)(DAT_000d9a98 << 0x1d) < 0) {
    FUN_0003ea2c(local_30);
  }
  if ((int)(DAT_000d9a98 << 0x1c) < 0) {
    FUN_0003ea88(local_2c[0]);
  }
  if ((DAT_000d9a98 & 1) == 0) {
    uVar9 = 0;
    if (param_2[iVar1] == 0) {
      FUN_000812cc();
      goto LAB_00040c42;
    }
  }
  else {
    if ((*(char *)(DAT_000d9a58 + 5) == 'f') && (iVar6 = FUN_000804c4("/proc/swaps"), iVar6 != 0)) {
      uVar9 = 0;
      while (pcVar8 = (char *)FUN_0009125c(iVar6), pcVar8 != (char *)0x0) {
        if (*pcVar8 == '/') {
          puVar5 = (undefined1 *)FUN_0008b878(pcVar8,0x20);
          *puVar5 = 0;
          uVar10 = FUN_00040a2c(pcVar8);
          uVar9 = uVar9 | uVar10;
        }
        FUN_0008603c(pcVar8);
      }
    }
    else {
      uVar9 = 0;
    }
    uVar10 = 0;
    uVar3 = FUN_00080ebc("/etc/fstab");
    while (puVar4 = (undefined4 *)FUN_00086670(uVar3), puVar4 != (undefined4 *)0x0) {
      iVar6 = FUN_0008b8ec(puVar4[2],"swap");
      if ((iVar6 == 0) &&
         ((*(char *)(DAT_000d9a58 + 5) == 'f' || (iVar6 = FUN_00098b3e(puVar4,"noauto"), iVar6 == 0)
          ))) {
        uVar2 = DAT_000d9228;
        iVar6 = FUN_00098b3e(puVar4,"discard");
        if (iVar6 != 0) {
          FUN_0003ea2c(iVar6 + 7);
        }
        iVar6 = FUN_00098b3e(puVar4,&DAT_000ac196);
        if (iVar6 != 0) {
          FUN_0003ea88(iVar6 + 4);
        }
        uVar7 = FUN_00040a2c(*puVar4);
        uVar10 = uVar10 | uVar7;
        DAT_000d9228 = uVar2;
      }
    }
    uVar9 = uVar9 | uVar10;
  }
  DAT_000d9a98 = DAT_000d9a98 & 0xfffffffe;
  param_2 = param_2 + iVar1 + -1;
  while (param_2 = param_2 + 1, *param_2 != 0) {
LAB_00040c42:
    uVar10 = FUN_00040a2c();
    uVar9 = uVar9 | uVar10;
  }
  return uVar9;
}
