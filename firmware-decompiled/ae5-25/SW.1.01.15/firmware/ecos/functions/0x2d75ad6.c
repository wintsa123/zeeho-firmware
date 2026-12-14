// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d75404、FUN_ram_02d75466、FUN_ram_02d7ab4c，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d75d04，根据条件分支处理。
// 名称：FUN_ram_02d75ad6
// 地址：0x2d75ad6
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d75ad6(char *param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_gp;
  ushort local_2a;
  undefined1 local_28;
  undefined1 local_27;
  char local_26;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x7ce,"_CDDA_NAV_ResumeProcess");
    iVar3 = -3;
  }
  else if (param_1 == (char *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x7d5,"_CDDA_NAV_ResumeProcess");
    iVar3 = -4;
  }
  else if (*param_1 == '\0') {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x7dc,"_CDDA_NAV_ResumeProcess");
    iVar3 = -7;
  }
  else {
    *param_1 = '\0';
    FUN_ram_02d75404(*(undefined2 *)(param_1 + 2));
    local_2a = 0;
    uVar4 = *(undefined4 *)(param_1 + 4);
    FUN_ram_02d75466(&local_2a);
    iVar3 = *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30);
    local_26 = ((char)local_2a + '\x01') - (char)*(undefined2 *)(iVar3 + 10);
    local_24 = FUN_ram_02d7ab4c(*(undefined4 *)(iVar3 + (uint)local_2a * 10 + 0x12));
    local_1c = FUN_ram_02d7ab4c(*(undefined4 *)
                                 (*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) +
                                  (uint)local_2a * 10 + 0x16));
    local_1c = local_1c + 1;
    local_20 = uVar4;
    if (*(char *)(*(int *)(unaff_gp + -0x1cd4) + 5) != '\0') {
      FUN_ram_02d751ba(local_2a);
    }
    FUN_ram_02d751de(local_24,local_1c);
    local_28 = 0;
    local_27 = 1;
    iVar3 = FUN_ram_02db6b9e(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),&local_28);
    FUN_ram_02e6869e("PlayFile IDX \t\t [%d]\n",local_26);
    FUN_ram_02e6869e("track_start_lba \t\t [%d]\n",local_24);
    FUN_ram_02e6869e("playback_start_lba_offset  \t [%d]\n",local_20);
    FUN_ram_02e6869e("track_end_lba\t\t [%d]\n",local_1c);
    if (iVar3 == 0) {
      FUN_ram_02db271a();
      iVar1 = *(int *)(unaff_gp + -0x1cd4);
      if ((*(char *)(iVar1 + 3) != '\0') && (*(int *)(iVar1 + 0x48) == 4)) {
        if (*(char *)(iVar1 + 0x4c) == '\0') {
          iVar1 = FUN_ram_02d7b35c();
          if (iVar1 == 0) {
            *(undefined1 *)(*(int *)(unaff_gp + -0x1cd4) + 0x4c) = 1;
          }
        }
        else {
          FUN_ram_02d7b5b4(*(undefined4 *)(iVar1 + 0xd0),0);
        }
        pcVar2 = *(code **)(*(int *)(unaff_gp + -0x1cd4) + 0x2c);
        (*pcVar2)(5,0,*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x28),pcVar2);
      }
      FUN_ram_02d757ac(1);
      pcVar2 = *(code **)(*(int *)(unaff_gp + -0x1cd4) + 0x2c);
      (*pcVar2)(6,0,*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x28),pcVar2);
      FUN_ram_02ddc0b4(0x1f);
      goto LAB_ram_02d75d04;
    }
    FUN_ram_02d75ab4(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44));
    FUN_ram_02e6869e("[CDDA] PE_CDDA_SetTrackInfo fail!! (%d)\n",iVar3);
    pcVar2 = *(code **)(*(int *)(unaff_gp + -0x1cd4) + 0x2c);
    (*pcVar2)(0xc,0,*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x28),pcVar2);
  }
  FUN_ram_02d757ac(0);
  iVar1 = *(int *)(unaff_gp + -0x1cd4);
  if (((*(char *)(iVar1 + 3) != '\0') && (*(int *)(iVar1 + 0x48) == 4)) &&
     (*(char *)(iVar1 + 0x4c) != '\0')) {
    FUN_ram_02d7b56c();
    *(undefined1 *)(*(int *)(unaff_gp + -0x1cd4) + 0x4c) = 0;
  }
LAB_ram_02d75d04:
  *(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) =
       *(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) & 0xfffffffe;
  return iVar3;
}
