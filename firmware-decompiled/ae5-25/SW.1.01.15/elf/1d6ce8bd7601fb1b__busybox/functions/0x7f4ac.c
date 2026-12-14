// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ec7e、FUN_000974c8、denied、FUN_000911ba、FUN_00024bd4，使用字符串 "permission denied (are you root?)"，并访问全局量 DAT_000bc559，根据条件分支处理。
// 名称：FUN_0007f4ac
// 地址：0x7f4ac
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0007f4ac(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  char *local_24;

  local_24 = "0";
  iVar1 = FUN_0009ec7e();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("permission denied (are you root?)");
  }
  iVar2 = FUN_000911ba(param_2,&DAT_000bc559,&DAT_000bc604,&local_24,param_1);
  iVar1 = DAT_000d91f4;
  iVar7 = param_2 + DAT_000d91f4 * 4;
  if (*(int *)(iVar7 + 4) == 0) {
    uVar9 = *(undefined4 *)(param_2 + DAT_000d91f4 * 4);
    FUN_00024bd4(uVar9);
    iVar1 = FUN_000902da(local_24,0,60000);
    iVar2 = FUN_00096ed2(uVar9);
    if (iVar2 != 0) {
      pcVar3 = "group";
LAB_0007f560:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("%s \'%s\' in use",pcVar3,uVar9);
    }
    if ((DAT_000d9a98 & 1) == 0) {
      iVar2 = 60000;
      if ((DAT_000d9a98 & 2) == 0) {
        iVar1 = 1000;
      }
      else {
        iVar1 = 100;
        iVar2 = 999;
      }
    }
    else {
      iVar2 = 60000;
    }
    while (iVar7 = FUN_00096eb2(iVar1), iVar7 != 0) {
      if ((int)(DAT_000d9a98 << 0x1f) < 0) {
        uVar9 = FUN_00080724(iVar1);
        pcVar3 = "gid";
        goto LAB_0007f560;
      }
      if (iVar1 == iVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_000974c8("no %cids left",0x67);
      }
      iVar1 = iVar1 + 1;
    }
    uVar5 = FUN_000974ee("x:%u:",iVar1);
    iVar1 = FUN_0001ba44("/etc/group",uVar9,uVar5,0);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000100e0(1);
    }
    puVar4 = &DAT_000bc0df;
    uVar5 = 0;
  }
  else {
    if (iVar2 << 0x1f < 0) {
      FUN_000812cc();
    }
    FUN_000913a0(*(undefined4 *)(param_2 + iVar1 * 4));
    iVar2 = FUN_00025228(*(undefined4 *)(iVar7 + 4));
    uVar9 = *(undefined4 *)(param_2 + iVar1 * 4);
    while( true ) {
      piVar8 = *(int **)(iVar2 + 0xc);
      iVar6 = *piVar8;
      if (iVar6 == 0) break;
      iVar6 = FUN_0008b8ec(uVar9,iVar6);
      if (iVar6 == 0) {
        return 0;
      }
      *(int **)(iVar2 + 0xc) = piVar8 + 1;
    }
    iVar2 = FUN_0001ba44("/etc/group",*(undefined4 *)(iVar7 + 4),0,uVar9);
    if (iVar2 < 0) {
      return 1;
    }
    uVar5 = *(undefined4 *)(param_2 + iVar1 * 4);
    uVar9 = *(undefined4 *)(iVar7 + 4);
    puVar4 = (undefined *)0x0;
  }
  FUN_0001ba44("/etc/gshadow",uVar9,puVar4,uVar5);
  return 0;
}
