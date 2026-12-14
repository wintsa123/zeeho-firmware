// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d76084、FUN_ram_02d760ea、FUN_ram_02e6869e，使用字符串 "[CDDA_RIP]There isn\'t trk in check box list "，并访问全局量 LAB_ram_02d7b9b8，根据条件分支处理。
// 名称：FUN_ram_02d7b926
// 地址：0x2d7b926
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7b926(short *param_1)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  char *pcVar4;
  int unaff_gp;
  short local_12;

  local_12 = 0;
  iVar3 = *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0xac);
  if (iVar3 == 1) {
    sVar1 = *(short *)(*(int *)(unaff_gp + -0x1e1f4) + 0x40);
    if (sVar1 == -1) {
      iVar3 = FUN_ram_02d76084(&local_12);
      if (iVar3 != 0) {
        pcVar4 = "[CDDA_RIP]There isn\'t trk in check box list\n";
        goto LAB_ram_02d7b9b8;
      }
    }
    else {
      iVar3 = FUN_ram_02d760ea(sVar1,&local_12);
      if (iVar3 != 0) {
        FUN_ram_02e6869e("[CDDA_RIP]There isn\'t trk in check box list after %d\n",
                         *(undefined2 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x40));
        return 0x10;
      }
    }
  }
  else {
    if (iVar3 != 0) {
      FUN_ram_02e6869e("[CDDA_RIP]Ripping type error!\n");
      return 0xfffffff9;
    }
    uVar2 = *(ushort *)(*(int *)(unaff_gp + -0x1e1f4) + 0x40);
    if (uVar2 != 0xffff) {
      if (uVar2 < *(ushort *)(*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + 0xc)) {
        *param_1 = uVar2 + 1;
        return 0;
      }
      pcVar4 = "[CDDA_RIP]Ripping reach end!\n";
LAB_ram_02d7b9b8:
      FUN_ram_02e6869e(pcVar4);
      return 0x10;
    }
    local_12 = 1;
  }
  *param_1 = local_12;
  return 0;
}
