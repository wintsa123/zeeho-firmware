// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、avio_rb32、avio_rl32、av_log、avio_rb16，使用字符串 "Bad sample rate "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007ad7c
// 地址：0x7ad7c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0007ad7c(int param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int iVar7;
  undefined8 uVar8;

  iVar6 = param_2;
  do {
    avio_seek(*(undefined4 *)(param_1 + 0x10),iVar6,0,0,1);
    uVar2 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
    if (uVar2 < 8) {
      return -1;
    }
    uVar8 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
    iVar6 = (int)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar2 < 0) {
      return -1;
    }
    if ((int)uVar8 == 0x41444552) {
      if (*(uint *)(param_1 + 0x18) < 2) {
        return -1;
      }
      iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + 4);
      iVar6 = *(int *)(iVar7 + 0x4c);
      if (iVar6 != 0x30) {
        iVar6 = avio_seek(*(undefined4 *)(param_1 + 0x10),iVar6,0,0,1);
        uVar3 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
        iVar4 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
        *(int *)(*(int *)(iVar7 + 8) + 0x19c) = iVar4;
        if (iVar4 < 1) {
          av_log(param_1,0x10,"Bad sample rate\n");
          return -0x41444e49;
        }
        iVar4 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
        avio_rb32(*(undefined4 *)(param_1 + 0x10));
        avio_rb16(*(undefined4 *)(param_1 + 0x10));
        avio_r8(*(undefined4 *)(param_1 + 0x10));
        avio_r8(*(undefined4 *)(param_1 + 0x10));
        avio_rb32(*(undefined4 *)(param_1 + 0x10));
        iVar5 = avio_seek(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,0,0,1);
        if ((int)(((uVar2 - 8) + iVar6) - iVar5) < 0) {
          return -1;
        }
        iVar6 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2);
        if (iVar6 < 0) {
          av_log(param_1,0x10,"error reading audio packet\n");
          return iVar6;
        }
        iVar6 = *(int *)(iVar7 + 8);
        *(undefined4 *)(param_2 + 0x20) = 1;
        *(undefined4 *)(param_2 + 0x10) = uVar3;
        iVar6 = *(int *)(iVar6 + 0x19c);
        *(undefined4 *)(param_2 + 0x14) = 0;
        if (iVar6 == 0) {
          return 0;
        }
        uVar3 = av_rescale(iVar4,iVar4 >> 0x1f,*(int *)(iVar7 + 0x2c),*(int *)(iVar7 + 0x2c) >> 0x1f
                           ,iVar6,iVar6 >> 0x1f);
        *(undefined4 *)(param_2 + 0x30) = uVar3;
        return 0;
      }
    }
    else if ((int)uVar8 == 0x56444552) {
      iVar7 = **(int **)(param_1 + 0x1c);
      iVar6 = *(int *)(iVar7 + 0x4c);
      if (iVar6 != 0x30) {
        iVar6 = avio_seek(*(undefined4 *)(param_1 + 0x10),iVar6,0,0,1);
        uVar3 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
        avio_rb32(*(undefined4 *)(param_1 + 0x10));
        avio_r8(*(undefined4 *)(param_1 + 0x10));
        avio_r8(*(undefined4 *)(param_1 + 0x10));
        iVar4 = avio_rb16(*(undefined4 *)(param_1 + 0x10));
        if (4 < iVar4) {
          avio_rb16(*(undefined4 *)(param_1 + 0x10));
          avio_rb16(*(undefined4 *)(param_1 + 0x10));
          avio_rb32(*(undefined4 *)(param_1 + 0x10));
          avio_rb32(*(undefined4 *)(param_1 + 0x10));
          avio_rb32(*(undefined4 *)(param_1 + 0x10));
        }
        iVar4 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
        if ((int)(((uVar2 - 8) + iVar6) - iVar4) < 0) {
          return -1;
        }
        iVar6 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2);
        if (iVar6 < 0) {
          av_log(param_1,0x10,"error reading video packet\n");
          return -1;
        }
        iVar6 = *(int *)(iVar7 + 0x5c);
        *(undefined4 *)(param_2 + 0x10) = uVar3;
        *(undefined4 *)(param_2 + 0x20) = 0;
        *(undefined4 *)(param_2 + 0x14) = 0;
        if (iVar6 == 0) {
          return 0;
        }
        lVar1 = (longlong)*(int *)(iVar7 + 0x2c) * (longlong)*(int *)(iVar7 + 0x60);
        uVar3 = FUN_000adbbc((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar6,iVar6 >> 0x1f);
        *(undefined4 *)(param_2 + 0x30) = uVar3;
        return 0;
      }
    }
    avio_skip(*(undefined4 *)(param_1 + 0x10),iVar6,uVar2 - 8,0);
    iVar6 = extraout_r1;
  } while( true );
}
