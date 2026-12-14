// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00061f54、avio_r8、avio_rb16、avio_read、avio_seek，使用字符串 "LIBAVCODEC_56"，并访问全局量 LAB_00062852，根据条件分支处理。
// 名称：FUN_000627dc
// 地址：0x627dc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_000627dc(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined4 local_70;
  dword *local_6c;
  undefined4 local_64;
  uint local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  char local_32;
  char local_31;

  iVar4 = *(int *)(param_1 + 0xc);
  pcVar8 = (char *)0x0;
  local_6c = (dword *)0x1501d;
  iVar9 = -1;
  local_64 = 0;
  do {
    uVar1 = FUN_00061f54(param_1,&local_40,&local_54,&local_50,&local_48);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    if (local_54 - 0x80 < 0x50) {
      uVar6 = local_54;
      if (3 < (int)uVar1) {
        avio_r8(*(undefined4 *)(param_1 + 0x10));
        iVar9 = avio_rb16(*(undefined4 *)(param_1 + 0x10));
        if (local_54 - 0xb0 < 0x10) {
          uVar1 = uVar1 - 4;
          avio_r8(*(undefined4 *)(param_1 + 0x10));
        }
        else {
          uVar1 = uVar1 - 3;
        }
        goto LAB_00062852;
      }
    }
    else {
LAB_00062852:
      if (*(int *)(param_1 + 0x18) != 0) {
        iVar5 = 0;
        piVar3 = (int *)(*(int *)(param_1 + 0x1c) + -4);
        do {
          piVar3 = piVar3 + 1;
          puVar2 = (undefined4 *)*piVar3;
          iVar5 = iVar5 + 1;
          if (puVar2[1] == local_54) goto LAB_00062878;
        } while (iVar5 != *(int *)(param_1 + 0x18));
      }
      uVar6 = (uint)*(byte *)(iVar4 + (local_54 & 0xff) + 4);
      if (uVar6 - 1 < 2) {
        pcVar8 = (char *)0x2;
        local_70 = 0;
      }
      else if (uVar6 - 3 < 2) {
        pcVar8 = "LIBAVCODEC_56";
        local_70 = 1;
      }
      else if (uVar6 == 0xf) {
        pcVar8 = "IBAVCODEC_56";
        local_70 = 1;
      }
      else if (uVar6 == 0x10) {
        pcVar8 = (char *)0xd;
        local_70 = 0;
      }
      else if (uVar6 == 0x1b) {
        pcVar8 = (char *)0x1c;
        local_70 = 0;
      }
      else {
        if (uVar6 == 0x81) goto LAB_00062a5e;
        if (*(int *)(iVar4 + 0x10c) == 0 || uVar6 != 0x91) {
          if (local_54 - 0x1e0 < 0x10) {
            avio_read(*(undefined4 *)(param_1 + 0x10),&local_38,8);
            avio_seek(*(undefined4 *)(param_1 + 0x10),extraout_r1,0xfffffff8,0xffffffff,1);
            if (local_38 == -0x4fff0000) {
              if (local_32 == '\0') {
                if (local_31 == '\x01') {
                  local_64 = 1;
                }
                else {
                  pcVar8 = (char *)0x58;
                }
              }
              else {
                pcVar8 = (char *)0x58;
              }
            }
            else {
              local_64 = 1;
            }
            local_70 = 0;
          }
          else if (local_54 == 0x1bf) {
            pcVar8 = (char *)0x444e4156;
            local_70 = 2;
          }
          else if (local_54 - 0x1c0 < 0x20) {
            pcVar8 = (char *)((int)DWORD_ARRAY_00010f44 + 0xc5);
            local_70 = 1;
            if (*(int *)(iVar4 + 0x104) < 1) {
              pcVar8 = "";
            }
            else {
              local_64 = 0x32;
            }
          }
          else if (local_54 - 0x80 < 8) {
LAB_00062a5e:
            pcVar8 = "BAVCODEC_56";
            local_70 = 1;
          }
          else if ((local_54 & 0xffffffe8) == 0x88) {
            pcVar8 = "AVCODEC_56";
            local_70 = 1;
          }
          else if (local_54 - 0xa0 < 0x10) {
            pcVar8 = (char *)((int)&Elf32_Ehdr_00010000.e_machine + 1);
            if (iVar9 == 6) {
              pcVar8 = (char *)local_6c;
            }
            local_70 = 1;
          }
          else if (local_54 - 0xb0 < 0x10) {
            pcVar8 = "2.28";
            local_70 = 1;
          }
          else {
            if (local_54 - 0xc0 < 0x10) goto LAB_00062a5e;
            if (local_54 - 0x20 < 0x20) {
              pcVar8 = (char *)&__DT_REL[0x35a].r_info;
              local_70 = 3;
            }
            else {
              uVar6 = local_54;
              if (10 < local_54 - 0xfd55) goto LAB_0006282a;
              pcVar8 = (char *)0x47;
              local_70 = 0;
            }
          }
        }
        else {
          pcVar8 = (char *)&Elf32_Ehdr_00010000.e_ident_version;
          local_70 = 1;
        }
      }
      uVar11 = avformat_new_stream(param_1,0);
      puVar2 = (undefined4 *)uVar11;
      uVar6 = (uint)((ulonglong)uVar11 >> 0x20);
      if (puVar2 != (undefined4 *)0x0) {
        iVar5 = puVar2[2];
        puVar2[1] = local_54;
        *(undefined4 *)(iVar5 + 8) = local_70;
        *(char **)(iVar5 + 0x30) = pcVar8;
        if ((byte *)pcVar8 == &Elf32_Ehdr_00010000.e_ident_version) {
          *(undefined8 *)(iVar5 + 0x1c0) = 4;
          *(undefined4 *)(iVar5 + 0x19c) = 8000;
          *(undefined4 *)(iVar5 + 0x1a0) = 1;
        }
        puVar2[0x70] = local_64;
        puVar2[0x3d] = 1;
LAB_00062878:
        uVar6 = local_54;
        if ((int)puVar2[0x13] < 0x30) {
          bVar10 = local_54 - 0xa0 == 0xf;
          if (local_54 - 0xa0 < 0x10) {
            bVar10 = iVar9 == 6;
          }
          if ((!bVar10) || (*(char **)(puVar2[2] + 0x30) != "LIBC_2.27")) {
LAB_000629ae:
            uVar1 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,uVar1);
            uVar7 = *puVar2;
            *(undefined4 *)(param_2 + 8) = local_50;
            *(undefined4 *)(param_2 + 0xc) = uStack_4c;
            *(undefined4 *)(param_2 + 0x20) = uVar7;
            *(undefined4 *)(param_2 + 0x40) = local_40;
            *(undefined4 *)(param_2 + 0x44) = uStack_3c;
            *(undefined4 *)(param_2 + 0x10) = local_48;
            *(undefined4 *)(param_2 + 0x14) = uStack_44;
            return uVar1 & (int)uVar1 >> 0x1f;
          }
          if (5 < (int)uVar1) {
            avio_skip(*(undefined4 *)(param_1 + 0x10),local_54,6,0);
            uVar1 = uVar1 - 6;
            goto LAB_000629ae;
          }
          iVar9 = 6;
        }
      }
    }
LAB_0006282a:
    avio_skip(*(undefined4 *)(param_1 + 0x10),uVar6,uVar1,(int)uVar1 >> 0x1f);
  } while( true );
}
