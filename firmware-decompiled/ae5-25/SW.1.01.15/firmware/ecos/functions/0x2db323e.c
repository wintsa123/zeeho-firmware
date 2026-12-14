// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db2476、FUN_ram_02d1adb8、FUN_ram_02e6869e，使用字符串 "Warning: [PE_WaitPEIdleStop] Wait Over [%d]ms…"，并访问全局量 LAB_ram_02db326e，根据条件分支处理。
// 名称：FUN_ram_02db323e
// 地址：0x2db323e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db323e(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0xb48) == 0) {
    return -0xb;
  }
  if (param_2 < -1) {
    return -0x18;
  }
  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return 0;
  }
  if (param_2 == -1) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_2 / 10;
  }
  iVar3 = 0;
LAB_ram_02db326e:
  do {
    FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x88),0xffffffff);
    if ((*(int *)(iVar1 + 4) == 1) && (iVar4 = FUN_ram_02db2476(iVar1,4), iVar4 == 0)) {
      iVar4 = 0;
    }
    else if (*(int *)(iVar1 + 4) == 2) {
      iVar4 = 0;
    }
    else {
      iVar3 = iVar3 + 1;
      iVar4 = -8;
    }
    FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x88));
    if (iVar4 == 0) {
      return 0;
    }
    if (param_2 == -1) goto LAB_ram_02db32c0;
    if (iVar2 == 0) {
      return iVar4;
    }
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return iVar4;
    }
  } while (iVar3 == 0);
  goto LAB_ram_02db330e;
LAB_ram_02db32c0:
  if (iVar3 != 0) {
    if ((0x32 < iVar3) && (iVar3 % 10 == 0)) {
      FUN_ram_02e6869e("Warning: [PE_WaitPEIdleStop] Wait Over [%d]ms, Plz Check logical Err\n",
                       iVar3 * 10,iVar3 / 10);
      FUN_ram_02e6869e("Plz query AVD related info\n");
      FUN_ram_02e6869e("See gdAVDApplyConfigProgress = [%d] @ AVD_IF.c LineNum\n",
                       *(undefined4 *)(unaff_gp + -0x1e1ec));
      FUN_ram_02e6869e("See gdAVDParserProgress = [%d] @ AVD_Mainproc.c LineNum\n",
                       *(undefined4 *)(unaff_gp + -0x1e1d4));
    }
LAB_ram_02db330e:
    FUN_ram_02d1aff2(10);
  }
  goto LAB_ram_02db326e;
}
