// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ec7e、FUN_00090f8a、FUN_000911d4、FUN_000869d8、FUN_0009c6cc，使用字符串 "p:st:"，并访问全局量 LAB_00049d78，根据条件分支处理。
// 名称：FUN_00049cec
// 地址：0x49cec
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00049cec(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  undefined4 local_28;
  char *local_24 [2];

  FUN_0009ec7e();
  local_28 = FUN_00090f8a();
  uVar1 = FUN_000911d4(param_2,"p:st:",local_24,&local_28);
  uVar5 = 0;
  if ((uVar1 & 2) != 0) {
    uVar5 = 0x20;
  }
  FUN_000869d8(local_28,uVar5,0);
  if (-1 < (int)(uVar1 << 0x1f)) {
    uVar1 = 0xd;
LAB_00049d78:
    piVar9 = (int *)(param_2 + DAT_000d91f4 * 4);
    if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) {
      while (iVar3 = FUN_0009c6cc(&DAT_000d9228,0x400,&DAT_000d9090), iVar3 != 0) {
        if (((char)DAT_000d9228 != '\0') &&
           (((char)DAT_000d9228 != '\n' || (DAT_000d9228._1_1_ != '\0')))) {
          FUN_00098be8(uVar1,"%s",&DAT_000d9228);
        }
      }
    }
    else {
      iVar8 = 0;
      iVar3 = 0;
      do {
        iVar4 = FUN_0008b934(*piVar9);
        iVar4 = iVar3 + 1 + iVar4;
        iVar8 = FUN_00097564(iVar8,iVar4 + 1);
        FUN_0009d060(iVar8 + iVar3,&DAT_000b448f,*piVar9);
        piVar9 = piVar9 + 1;
        iVar3 = iVar4;
      } while (*piVar9 != 0);
      FUN_00098be8(uVar1,"%s",iVar8 + 1);
    }
    FUN_0008699c();
    return 0;
  }
  pcVar6 = local_24[0];
  do {
    pcVar7 = pcVar6;
    if (*pcVar7 == '\0') {
      uVar1 = 8;
      pcVar6 = local_24[0];
      goto LAB_00049d4c;
    }
    pcVar6 = pcVar7 + 1;
  } while (*pcVar7 != '.');
  *pcVar7 = '\0';
  uVar1 = FUN_00094be8(local_24[0],&DAT_000a358c);
  if ((int)uVar1 < 0) {
    pcVar6 = "facility";
  }
  else {
    *pcVar7 = '.';
    pcVar6 = pcVar7 + 1;
LAB_00049d4c:
    uVar2 = FUN_00094be8(pcVar6,&DAT_000a3524);
    if (-1 < (int)uVar2) {
      uVar1 = uVar2 & 7 | uVar1 & 0x3f8;
      goto LAB_00049d78;
    }
    pcVar6 = "priority";
  }
                    /* WARNING: Subroutine does not return */
  FUN_000974c8("unknown %s name: %s",pcVar6,local_24[0]);
}
