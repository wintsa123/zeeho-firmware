// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、avio_rb16、avio_r8、av_log、avio_rb32，使用字符串 "invalid syncword "，并访问全局量 LAB_0007a0ae，根据条件分支处理。
// 名称：FUN_00079f2c
// 地址：0x79f2c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00079f2c(int param_1,uint *param_2,int *param_3,undefined4 *param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_128;
  ushort local_127;
  ushort local_125;

  piVar1 = *(int **)(param_1 + 0xc);
  uVar8 = *(undefined4 *)(param_1 + 0x10);
  uVar10 = param_5 & 1;
  do {
    uVar11 = avio_seek(uVar8,1,0,0,1);
    iVar2 = avio_rb16(uVar8);
    iVar3 = avio_r8(uVar8);
    avio_r8(uVar8);
    iVar4 = avio_r8(uVar8);
    uVar5 = avio_r8(uVar8);
    iVar6 = avio_rb16(uVar8);
    if (iVar2 != 0x4156) {
      if (param_5 == 0) {
        return 0xfffffffb;
      }
      av_log(param_1,0x10,"invalid syncword\n");
      return 0xfffffffb;
    }
    if (1 < iVar3 - 1U) {
      if (param_5 == 0) {
        return 0xfffffffb;
      }
      av_log(param_1,0x10,"invalid streamid\n");
      return 0xfffffffb;
    }
    if (iVar4 == 0x55) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar10;
    }
    if (uVar7 != 0) {
      av_log(param_1,0x18,"expected reserved byte to be 0x55\n");
    }
    if (0x17f8 < iVar6) {
      if (uVar10 == 0) {
        return 0xfffffffb;
      }
      av_log(param_1,0x10,"invalid payload length %u\n",iVar6);
      return 0xfffffffb;
    }
    if ((uVar5 & 0x10) != 0 && iVar3 == 1) {
      iVar6 = iVar6 + -4;
      uVar5 = avio_rb32(uVar8);
      iVar2 = 0;
      uVar7 = 0;
      uVar9 = 1;
LAB_0007a0ae:
      av_add_index_entry(*(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar2),0,(int)uVar11,
                         (int)((ulonglong)uVar11 >> 0x20),uVar5,uVar7,0,0,1);
      goto LAB_0007a0ca;
    }
    if (iVar3 != 2) {
      uVar5 = 0;
      uVar7 = 0x80000000;
      uVar9 = 1;
      goto LAB_0007a0ca;
    }
    uVar9 = 2;
    if (*piVar1 != 0) {
      iVar2 = *piVar1 - iVar6;
      *piVar1 = iVar2;
joined_r0x0007a17e:
      if (iVar2 < 0) {
        if (uVar10 != 0) {
          uVar5 = 0;
          uVar7 = 0x80000000;
          av_log(param_1,0x18,"audio data corruption\n");
          *piVar1 = 0;
          goto LAB_0007a0ca;
        }
        *piVar1 = 0;
      }
      uVar5 = 0;
      uVar7 = 0x80000000;
LAB_0007a0ca:
      *param_2 = uVar5;
      param_2[1] = uVar7;
      *param_3 = iVar6;
      *param_4 = uVar9;
      return 0;
    }
    iVar3 = avio_rb24(uVar8);
    avio_r8(uVar8);
    iVar2 = avio_rb16(uVar8);
    iVar4 = avio_rb16(uVar8);
    uVar12 = avio_r8(uVar8);
    uVar5 = (uint)uVar12;
    if (iVar3 == 1 && uVar5 != 0) {
      uVar7 = avio_read(uVar8,&local_128,uVar5);
      if (uVar5 != uVar7) {
        if (uVar5 < uVar7) {
          return 0xbebbb1b7;
        }
        return uVar7 & (int)uVar7 >> 0x20;
      }
      iVar6 = iVar6 - (uVar5 + 9);
      iVar2 = iVar2 - (uVar5 + 3);
      *piVar1 = iVar2;
      if (iVar4 << 0x18 < 0) {
        if ((local_128 & 0xf0) == 0x20) {
          if ((int)uVar5 < 5) {
            if (uVar10 != 0) {
              av_log(param_1,0x10,"header too short\n");
              iVar2 = extraout_r1_00;
            }
            avio_skip(uVar8,iVar2,iVar6,iVar6 >> 0x1f);
            return 0xbebbb1b7;
          }
          *piVar1 = iVar2 - iVar6;
          uVar7 = local_128 >> 3 & 1;
          uVar5 = (local_128 & 6) << 0x1d | ((local_125 & 0xff) << 8 | (uint)(local_125 >> 8)) >> 1
                  | (((local_127 & 0xff) << 8 | (uint)(local_127 >> 8)) >> 1) << 0xf;
          if (iVar2 - iVar6 < 0) {
            if (uVar10 == 0) {
              iVar2 = 4;
              *piVar1 = 0;
            }
            else {
              iVar2 = 4;
              av_log(param_1,0x18,"audio data corruption\n");
              *piVar1 = 0;
            }
          }
          else {
            iVar2 = 4;
          }
          goto LAB_0007a0ae;
        }
        iVar2 = iVar2 - iVar6;
        *piVar1 = iVar2;
      }
      else {
        iVar2 = iVar2 - iVar6;
        *piVar1 = iVar2;
      }
      goto joined_r0x0007a17e;
    }
    if (param_5 == 0) {
      avio_skip(uVar8,(int)((ulonglong)uVar12 >> 0x20),iVar6 + -9,iVar6 + -9 >> 0x1f);
      return 0xfffffffb;
    }
    av_log(param_1,0x18,"expected non empty signaled PES packet, trying to recover\n");
    avio_skip(uVar8,extraout_r1,iVar6 + -9,iVar6 + -9 >> 0x1f);
  } while( true );
}
