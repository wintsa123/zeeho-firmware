// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d64364、FUN_ram_02d64b7c、FUN_ram_02d64228，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d6851e，根据条件分支处理。
// 名称：FUN_ram_02d6826c
// 地址：0x2d6826c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6826c(char *param_1)

{
  undefined2 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_gp;
  ushort local_42;
  undefined4 local_40;
  char local_3c [4];
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;

  local_40 = 0;
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x7d1,"_VCD_NAV_ResumeProcess");
    uVar3 = 0xfffffffd;
  }
  else if (param_1 == (char *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x7d8,"_VCD_NAV_ResumeProcess");
    uVar3 = 0xfffffffc;
  }
  else {
    if (*param_1 != '\0') {
      *param_1 = '\0';
      FUN_ram_02d64364(*(undefined4 *)(param_1 + 4));
      iVar5 = *(int *)(param_1 + 4);
      if (iVar5 == 0) {
        FUN_ram_02d64b7c(*(undefined2 *)(param_1 + 0xe));
        uVar3 = *(undefined4 *)(param_1 + 0x10);
        local_42 = 0;
        FUN_ram_02d64228(&local_42);
        iVar5 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0x4c);
        local_3c[0] = ((char)local_42 + '\x01') - (char)*(undefined2 *)(iVar5 + 10);
        local_38 = FUN_ram_02d6c330(*(undefined4 *)(iVar5 + (uint)local_42 * 10 + 0x12));
        local_30 = FUN_ram_02d6c330(*(undefined4 *)
                                     (*(int *)(*(int *)(unaff_gp + -0x2558) + 0x4c) +
                                      (uint)local_42 * 10 + 0x16));
        local_34 = uVar3;
        FUN_ram_02d63f24(local_38,local_30);
        iVar5 = FUN_ram_02d6bf04(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x4c),local_42);
        iVar4 = *(int *)(unaff_gp + -0x2558);
        if (iVar5 == 0) {
          *(undefined4 *)(iVar4 + 0xa8) = 2;
          FUN_ram_02db6940(*(undefined4 *)(iVar4 + 0x60),local_3c);
          FUN_ram_02e6869e("[VCD] This is a CDDA Track in VCD Disc Resume\n");
          iVar5 = *(int *)(unaff_gp + -0x2558);
          uVar3 = 4;
          pcVar2 = *(code **)(iVar5 + 0x34);
        }
        else {
          *(undefined4 *)(iVar4 + 0xa8) = 1;
          FUN_ram_02d10b6c(*(undefined4 *)(iVar4 + 0x2f4),0,0x200);
          FUN_ram_02d10ba6(*(undefined4 *)(iVar4 + 0x2f4),param_1 + 0x18,0x200);
          FUN_ram_02db4538(*(undefined4 *)(iVar4 + 0x60),*(undefined4 *)(iVar4 + 0x2f4),0x200);
          iVar5 = *(int *)(unaff_gp + -0x2558);
          if (*(char *)(iVar5 + 0xb4) == '\x03') {
            if (*(int *)(iVar5 + 0xe8) != 0) {
              FUN_ram_02db5b56(*(undefined4 *)(iVar5 + 0x60));
              *(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x6c) =
                   *(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0xe8);
            }
            FUN_ram_02db69da(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60),local_3c);
          }
          else {
            FUN_ram_02db680c(*(undefined4 *)(iVar5 + 0x60),local_3c);
          }
          iVar5 = *(int *)(unaff_gp + -0x2558);
          uVar3 = 5;
          pcVar2 = *(code **)(iVar5 + 0x34);
        }
        (*pcVar2)(uVar3,0,*(undefined4 *)(iVar5 + 0x30),pcVar2);
        *(undefined1 *)(*(int *)(unaff_gp + -0x2558) + 0xac) = 0;
        FUN_ram_02e6869e("PlayFile IDX \t\t [%d]\n",local_3c[0]);
        FUN_ram_02e6869e("track_start_lba \t\t [%d]\n",local_38);
        FUN_ram_02e6869e("playback_start_lba_offset  \t [%d]\n",local_34);
        FUN_ram_02e6869e("track_end_lba\t\t [%d]\n",local_30);
        FUN_ram_02db271a(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60));
        FUN_ram_02d646ec(1);
        return 0;
      }
      if (iVar5 == 0x10) {
        iVar5 = *(int *)(unaff_gp + -0x2558);
        iVar5 = FUN_ram_02d6bcfc(*(int *)(param_1 + 8) *
                                 (uint)*(byte *)(*(int *)(iVar5 + 0x38) + 0x38),
                                 *(undefined4 *)(iVar5 + 0xb0),*(undefined4 *)(iVar5 + 0x44),
                                 *(undefined4 *)(iVar5 + 0x48),&local_40);
        if (iVar5 == 0) {
          iVar5 = *(int *)(unaff_gp + -0x2558);
          *(undefined4 *)(iVar5 + 0x94) = *(undefined4 *)(param_1 + 8);
          *(char *)(*(int *)(iVar5 + 0x48) + 0x14) = param_1[0xd];
          uVar1 = *(undefined2 *)
                   (*(int *)(*(int *)(iVar5 + 0x48) + 0x10) +
                   (uint)*(byte *)(*(int *)(iVar5 + 0x48) + 0x14) * 2);
LAB_ram_02d6851e:
          FUN_ram_02d6bf1a(iVar5,uVar1,local_3c);
          FUN_ram_02d64b7c(local_38 & 0xffff);
          FUN_ram_02d68130(local_3c);
          FUN_ram_02d647e0(local_3c,*(undefined4 *)(param_1 + 0x10),param_1 + 0x18);
          return 0;
        }
      }
      else {
        if (iVar5 != 0x18) {
          return 0;
        }
        iVar5 = *(int *)(unaff_gp + -0x2558);
        iVar5 = FUN_ram_02d6bcfc(*(int *)(param_1 + 8) *
                                 (uint)*(byte *)(*(int *)(iVar5 + 0x38) + 0x38),
                                 *(undefined4 *)(iVar5 + 0xb0),*(undefined4 *)(iVar5 + 0x44),
                                 *(undefined4 *)(iVar5 + 0x48),&local_40);
        if (iVar5 == 0) {
          iVar5 = *(int *)(unaff_gp + -0x2558);
          *(undefined4 *)(iVar5 + 0x94) = *(undefined4 *)(param_1 + 8);
          *(char *)(*(int *)(iVar5 + 0x44) + 0x1c) = param_1[0xc];
          uVar1 = *(undefined2 *)(*(int *)(iVar5 + 0x44) + 0x14);
          goto LAB_ram_02d6851e;
        }
      }
    }
    uVar3 = 0xfffffff9;
  }
  FUN_ram_02d646ec(0);
  return uVar3;
}
