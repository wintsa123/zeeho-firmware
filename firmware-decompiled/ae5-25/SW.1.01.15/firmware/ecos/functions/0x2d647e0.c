// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6c330、FUN_ram_02d63f24、FUN_ram_02d10b6c、FUN_ram_02d10ba6、FUN_ram_02db4538，使用字符串 "[VCD] This is a CDDA Item in VCD Disc Resume "，并访问全局量 LAB_ram_02d6493e，根据条件分支处理。
// 名称：FUN_ram_02d647e0
// 地址：0x2d647e0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d647e0(byte *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  code *pcVar5;
  int unaff_gp;
  char local_44 [4];
  int local_40;
  int local_3c;
  uint local_38;
  undefined2 local_34 [2];
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  byte local_24;

  if (*param_1 - 1 < 2) {
    iVar4 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0x4c);
    local_44[0] = ((char)*(int *)(param_1 + 4) + '\x01') - (char)*(undefined2 *)(iVar4 + 10);
    local_40 = FUN_ram_02d6c330(*(undefined4 *)(iVar4 + *(int *)(param_1 + 4) * 10 + 0x12));
    local_38 = FUN_ram_02d6c330(*(uint *)(param_1 + 0x10) & 0xffffff);
    if (param_2 == 0) {
      local_3c = FUN_ram_02d6c330(*(uint *)(param_1 + 0xc) & 0xffffff);
      local_3c = local_3c - local_40;
    }
    else {
      local_3c = param_2;
    }
    FUN_ram_02d63f24(local_40,local_38);
    iVar4 = *(int *)(unaff_gp + -0x2558);
    uVar1 = (uint)*param_1;
    *(undefined1 *)(iVar4 + 0xac) = 0;
    *(uint *)(iVar4 + 0xa8) = uVar1;
    if (uVar1 == 1) {
      FUN_ram_02d10b6c(*(undefined4 *)(iVar4 + 0x2f4),0,0x200);
      FUN_ram_02d10ba6(*(undefined4 *)(iVar4 + 0x2f4),param_3,0x200);
      FUN_ram_02db4538(*(undefined4 *)(iVar4 + 0x60),*(undefined4 *)(iVar4 + 0x2f4),0x200);
      iVar4 = *(int *)(unaff_gp + -0x2558);
      if (*(char *)(iVar4 + 0xb4) == '\x03') {
        if (*(int *)(iVar4 + 0xe8) != 0) {
          FUN_ram_02db5b56(*(undefined4 *)(iVar4 + 0x60));
          *(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x6c) =
               *(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0xe8);
        }
        uVar2 = *(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60);
LAB_ram_02d6493e:
        FUN_ram_02db69da(uVar2,local_44);
      }
      else {
        uVar2 = *(undefined4 *)(iVar4 + 0x60);
LAB_ram_02d64948:
        FUN_ram_02db680c(uVar2,local_44);
      }
      iVar4 = *(int *)(unaff_gp + -0x2558);
      uVar2 = 5;
      pcVar5 = *(code **)(iVar4 + 0x34);
    }
    else {
      if (uVar1 != 2) {
        FUN_ram_02d10b6c(*(undefined4 *)(iVar4 + 0x2f4),0,0x200);
        FUN_ram_02d10ba6(*(undefined4 *)(iVar4 + 0x2f4),param_3,0x200);
        FUN_ram_02db4538(*(undefined4 *)(iVar4 + 0x60),*(undefined4 *)(iVar4 + 0x2f4),0x200);
        uVar2 = *(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60);
        if (*(char *)(*(int *)(unaff_gp + -0x2558) + 0xb4) != '\x03') goto LAB_ram_02d64948;
        goto LAB_ram_02d6493e;
      }
      FUN_ram_02db6940(*(undefined4 *)(iVar4 + 0x60),local_44);
      FUN_ram_02e6869e("[VCD] This is a CDDA Item in VCD Disc Resume\n");
      iVar4 = *(int *)(unaff_gp + -0x2558);
      uVar2 = 4;
      pcVar5 = *(code **)(iVar4 + 0x34);
    }
    (*pcVar5)(uVar2,0,*(undefined4 *)(iVar4 + 0x30),pcVar5);
    FUN_ram_02e6869e("TRK IDX \t\t [%d]\n",local_44[0]);
    FUN_ram_02e6869e("track_start_lba \t\t [%d]\n",local_40);
    FUN_ram_02e6869e("playback_start_lba_offset  \t [%d]\n",local_3c);
    pcVar3 = "track_end_lba\t\t [%d]\n";
    uVar1 = local_38;
  }
  else {
    if (*param_1 != 3) goto LAB_ram_02d64a62;
    local_34[0] = (undefined2)*(undefined4 *)(param_1 + 8);
    local_30 = FUN_ram_02d6c330(*(uint *)(param_1 + 0x14) & 0xffffff);
    local_28 = FUN_ram_02d6c330(*(uint *)(param_1 + 0x18) & 0xffffff);
    local_24 = param_1[1];
    local_2c = param_2;
    FUN_ram_02d63f24(local_30,local_28);
    iVar4 = *(int *)(unaff_gp + -0x2558);
    *(byte *)(iVar4 + 0xac) = local_24;
    *(undefined4 *)(iVar4 + 0xa8) = 3;
    if (*(char *)(iVar4 + 0xb4) == '\x03') {
      FUN_ram_02db6a74(*(undefined4 *)(iVar4 + 0x60),local_34);
    }
    else {
      FUN_ram_02db68a6(*(undefined4 *)(iVar4 + 0x60),local_34);
    }
    FUN_ram_02e6869e("SEG IDX \t\t [%d]\n",local_34[0]);
    FUN_ram_02e6869e("seg_start_lba \t\t [%d]\n",local_30);
    FUN_ram_02e6869e("playback_start_lba_offset  \t [%d]\n",local_2c);
    FUN_ram_02e6869e("seg_end_lba\t\t [%d]\n",local_28);
    pcVar3 = "Seg_type\t\t [0x%x]\n";
    uVar1 = (uint)local_24;
  }
  FUN_ram_02e6869e(pcVar3,uVar1);
LAB_ram_02d64a62:
  FUN_ram_02db271a(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60));
  FUN_ram_02d646ec(1);
  return;
}
