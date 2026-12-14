// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avpriv_set_pts_info、avio_seek、avio_rb32、avio_rb16、avpriv_request_sample，使用字符串 "MLTI with multiple MDPR"，并访问全局量 DAT_000c3f44，根据条件分支处理。
// 名称：FUN_0007da1c
// 地址：0x7da1c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_0007da1c(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,char *param_6
            )

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 *local_138;
  undefined1 auStack_128 [128];
  undefined1 auStack_a8 [132];

  if (param_5 < 0) {
    return 0xbebbb1b7;
  }
  avpriv_set_pts_info(param_3,0x40,1,1000);
  iVar2 = avio_seek(param_2,1,0,0,1);
  uVar11 = avio_rb32(param_2);
  iVar3 = (int)uVar11;
  if (iVar3 == 0x4d4c5449) {
    iVar3 = avio_rb16(param_2);
    if (0 < iVar3) {
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        avio_rb16(param_2);
      } while (iVar3 != iVar8);
    }
    iVar3 = avio_rb16(param_2);
    if (iVar3 != 1) {
      avpriv_request_sample(param_1,"MLTI with multiple MDPR");
    }
    avio_rb32(param_2);
    uVar11 = avio_rb32(param_2);
    iVar3 = (int)uVar11;
  }
  if (iVar3 == 0x2e7261fd) {
    iVar3 = FUN_0007d200(param_1,param_2,param_3 + 8,param_3 + 0xf4,param_4,0);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
  }
  else if ((int)uVar11 == 0x4c53443a) {
    avio_seek(param_2,(int)((ulonglong)uVar11 >> 0x20),0xfffffffc,0xffffffff,1);
    if (0xffffff < param_5) {
      return 0xffffffff;
    }
    iVar3 = FUN_0009f3ec(*(undefined4 *)(param_3 + 8),param_2,param_5);
    if (iVar3 < 0) {
      return 0xfffffff4;
    }
    iVar3 = *(int *)(param_3 + 8);
    *(undefined4 *)(iVar3 + 8) = 1;
    *(undefined4 *)(iVar3 + 0x34) = **(undefined4 **)(iVar3 + 0x60);
    uVar4 = FUN_0009f228(&DAT_000c3f44);
    *(undefined4 *)(iVar3 + 0x30) = uVar4;
  }
  else if ((param_6 == (char *)0x0) || (iVar3 = strcmp(param_6,"logical-fileinfo"), iVar3 != 0)) {
    iVar3 = avio_rl32(param_2);
    if (iVar3 == 0x4f444956) {
      iVar3 = *(int *)(param_3 + 8);
      uVar4 = avio_rl32(param_2);
      *(undefined4 *)(iVar3 + 0x34) = uVar4;
      iVar8 = *(int *)(param_3 + 8);
      uVar4 = FUN_0009f228(&DAT_000c3f44,*(undefined4 *)(iVar8 + 0x34));
      iVar3 = *(int *)(param_3 + 8);
      *(undefined4 *)(iVar8 + 0x30) = uVar4;
      if (*(int *)(iVar3 + 0x30) != 0) {
        uVar4 = avio_rb16(param_2);
        *(undefined4 *)(*(int *)(param_3 + 8) + 0x78) = uVar4;
        uVar4 = avio_rb16(param_2);
        iVar3 = *(int *)(param_3 + 8);
        *(undefined4 *)(iVar3 + 0x7c) = uVar4;
        avio_skip(param_2,iVar3,2,0);
        avio_skip(param_2,extraout_r1,4,0);
        *(undefined4 *)(*(int *)(param_3 + 8) + 8) = 0;
        *(undefined4 *)(param_3 + 0xf4) = 3;
        iVar3 = avio_rb32(param_2);
        uVar4 = *(undefined4 *)(param_3 + 8);
        iVar8 = avio_seek(param_2,1,0,0,1);
        if (0xffffff < (uint)((param_5 + iVar2) - iVar8)) {
          return 0xffffffff;
        }
        iVar8 = FUN_0009f3ec(uVar4,param_2);
        if (iVar8 < 0) {
          return 0xfffffff4;
        }
        if (iVar3 < 1) {
          if (*(int *)(param_1 + 0x484) << 0x1c < 0) {
            av_log(param_1,0x10,"Invalid framerate\n");
            return 0xbebbb1b7;
          }
        }
        else {
          av_reduce(param_3 + 0x60,(undefined4 *)(param_3 + 0x5c),0x10000,0,iVar3,iVar3 >> 0x1f,
                    0x3fffffff,0);
          *(undefined4 *)(param_3 + 0x1a4) = *(undefined4 *)(param_3 + 0x5c);
          *(undefined4 *)(param_3 + 0x1a8) = *(undefined4 *)(param_3 + 0x60);
        }
        goto LAB_0007dae8;
      }
    }
    av_log(param_1,0x18,"Unsupported stream type %08x\n",(int)uVar11);
  }
  else {
    FUN_000a34e0(param_1,param_3);
    iVar3 = avio_rb16(param_2);
    if (iVar3 == 0) {
      uVar11 = avio_rb16(param_2);
      iVar3 = (int)uVar11 * 6;
      avio_skip(param_2,(int)((ulonglong)uVar11 >> 0x20),iVar3,iVar3 >> 0x1f);
      uVar11 = avio_rb16(param_2);
      iVar3 = (int)uVar11 << 1;
      avio_skip(param_2,(int)((ulonglong)uVar11 >> 0x20),iVar3,iVar3 >> 0x1f);
      iVar3 = avio_rb16(param_2);
      if (0 < iVar3) {
        iVar8 = 0;
        do {
          avio_rb32(param_2);
          iVar5 = avio_rb16(param_2);
          if (iVar5 != 0) {
            av_log(param_1,0x18,"Unsupported Name value property version\n");
            break;
          }
          iVar5 = avio_r8(param_2);
          if (iVar5 < 1) {
            puVar7 = auStack_128;
          }
          else {
            iVar10 = iVar5 + -1;
            iVar9 = 0;
            puVar6 = auStack_128;
            if (0x7d < iVar10) {
              iVar10 = 0x7e;
            }
            do {
              iVar9 = iVar9 + 1;
              uVar1 = avio_r8(param_2);
              puVar7 = puVar6 + 1;
              *puVar6 = uVar1;
              puVar6 = puVar7;
            } while (iVar9 <= iVar10);
            if (iVar9 < iVar5) {
              do {
                iVar9 = iVar9 + 1;
                avio_r8(param_2);
              } while (iVar5 != iVar9);
            }
          }
          *puVar7 = 0;
          iVar5 = avio_rb32(param_2);
          if (iVar5 == 2) {
            iVar5 = avio_rb16(param_2);
            if (iVar5 < 1) {
              puVar7 = auStack_a8;
            }
            else {
              iVar9 = iVar5 + -1;
              iVar10 = 0;
              puVar6 = auStack_a8;
              if (0x7d < iVar9) {
                iVar9 = 0x7e;
              }
              do {
                iVar10 = iVar10 + 1;
                uVar1 = avio_r8(param_2);
                puVar7 = puVar6 + 1;
                *puVar6 = uVar1;
                puVar6 = puVar7;
              } while (iVar10 <= iVar9);
              if (iVar10 < iVar5) {
                do {
                  iVar10 = iVar10 + 1;
                  avio_r8(param_2);
                } while (iVar5 != iVar10);
              }
            }
            local_138 = auStack_a8;
            *puVar7 = 0;
            av_dict_set(param_1 + 0x474,auStack_128,local_138,0);
          }
          else {
            uVar11 = avio_rb16(param_2);
            avio_skip(param_2,(int)((ulonglong)uVar11 >> 0x20),(int)uVar11,0);
          }
          iVar8 = iVar8 + 1;
        } while (iVar3 != iVar8);
      }
    }
    else {
      av_log(param_1,0x18,"Unsupported version\n");
    }
  }
LAB_0007dae8:
  uVar11 = avio_seek(param_2,1,0,0,1);
  param_5 = param_5 - ((int)uVar11 - iVar2);
  avio_skip(param_2,(int)((ulonglong)uVar11 >> 0x20),param_5,param_5 >> 0x1f);
  return 0;
}
