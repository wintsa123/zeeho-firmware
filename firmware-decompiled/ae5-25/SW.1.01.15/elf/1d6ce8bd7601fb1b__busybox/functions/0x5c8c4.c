// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0009777e、FUN_0001dabc、FUN_00080d34、FUN_0001d8e8，使用字符串 "/etc/sysctl.conf"，并访问全局量 DAT_000b1d52，根据条件分支处理。
// 名称：FUN_0005c8c4
// 地址：0x5c8c4
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0005c8c4(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 local_28;
  int local_24;

  local_28 = param_1;
  local_24 = param_2;
  uVar1 = FUN_000911d4(param_2,&DAT_000b1d52);
  uVar1 = uVar1 ^ 3;
  piVar7 = (int *)(param_2 + DAT_000d91f4 * 4);
  if ((int)(uVar1 << 0x1b) < 0) {
    DAT_000d9a98 = uVar1 | 0x20;
    if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) {
      piVar7 = piVar7 + -1;
      *piVar7 = (int)"/etc/sysctl.conf";
    }
    uVar2 = FUN_0009777e(&LAB_000ac7e8_1,0x4000);
    do {
      uVar3 = FUN_0001dabc(*piVar7);
      FUN_00080d34("/proc/sys");
      while (iVar4 = FUN_0001d8e8(uVar3,&local_28,0x1840202,&DAT_000b1d76), iVar4 != 0) {
        FUN_000906a8(local_24);
        puVar5 = (undefined1 *)FUN_000906a8(local_28);
        FUN_0009582a(local_28);
        *puVar5 = 0x3d;
        FUN_00090798(puVar5 + 1,local_24);
        FUN_0005c6bc(local_28);
      }
      iVar4 = FUN_0009eb1e(uVar2);
      if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00097726("fchdir");
      }
      piVar7 = piVar7 + 1;
      uVar1 = 0;
    } while (*piVar7 != 0);
  }
  else {
    DAT_000d9a98 = uVar1;
    FUN_00080d34("/proc/sys");
    if ((uVar1 & 0xc) == 0) {
      piVar7 = piVar7 + -1;
      uVar1 = 0;
      while( true ) {
        piVar7 = piVar7 + 1;
        if (*piVar7 == 0) break;
        FUN_0009582a();
        uVar6 = FUN_0005c834(*piVar7);
        uVar1 = uVar1 | uVar6;
      }
    }
    else {
      uVar1 = FUN_0005c834(&LAB_000ac7e8_1);
    }
  }
  return uVar1;
}
