// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rb32、avio_skip、avio_rl16、avio_rb24、av_log，使用字符串 "Wrong magic "，并访问全局量 LAB_0009588a，根据条件分支处理。
// 名称：FUN_00095718
// 地址：0x95718
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00095718(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  int local_440;
  undefined4 local_43c;
  undefined4 local_438;
  undefined2 local_434;
  int local_430;
  int local_42c;
  int local_428 [256];
  undefined1 auStack_28 [4];

  piVar5 = *(int **)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  uVar11 = avio_rb32(uVar7);
  avio_skip(uVar7,(int)((ulonglong)uVar11 >> 0x20),4,0);
  if ((int)uVar11 == 0x414e494d) {
    iVar2 = avio_rb32(uVar7);
    if (iVar2 != 0x41484452) {
      return 0xbebbb1b7;
    }
    uVar3 = avio_rb32(uVar7);
    if (uVar3 < 0x306) {
      return 0xbebbb1b7;
    }
    *piVar5 = 0;
    local_434 = avio_rl16(uVar7);
    uVar11 = avio_rl16(uVar7);
    local_440 = (int)uVar11;
    if (local_440 == 0) {
      return 0xbebbb1b7;
    }
    piVar4 = &local_42c;
    avio_skip(uVar7,(int)((ulonglong)uVar11 >> 0x20),2,0);
    do {
      uVar11 = avio_rb24(uVar7);
      piVar4 = piVar4 + 1;
      *piVar4 = (int)uVar11;
    } while (piVar4 != local_428 + 0xff);
    bVar10 = false;
    avio_skip(uVar7,(int)((ulonglong)uVar11 >> 0x20),uVar3 - 0x306);
    local_43c = 0;
    local_438 = 0;
  }
  else {
    if ((int)uVar11 != 0x53414e4d) {
      av_log(param_1,0x10,"Wrong magic\n");
      return 0xbebbb1b7;
    }
    iVar2 = avio_rb32(uVar7);
    if (iVar2 != 0x53484452) {
      return 0xbebbb1b7;
    }
    uVar3 = avio_rb32(uVar7);
    if (uVar3 < 0xe) {
      return 0xbebbb1b7;
    }
    *piVar5 = 1;
    local_434 = avio_rl16(uVar7);
    uVar11 = avio_rl32(uVar7);
    local_440 = (int)uVar11;
    if (local_440 == 0) {
      return 0xbebbb1b7;
    }
    avio_skip(uVar7,(int)((ulonglong)uVar11 >> 0x20),2,0);
    local_43c = avio_rl16(uVar7);
    local_438 = avio_rl16(uVar7);
    avio_skip(uVar7,local_438,2,0);
    avio_skip(uVar7,extraout_r1,uVar3 - 0xe,0);
    iVar2 = avio_rb32(uVar7);
    if (iVar2 != 0x464c4844) {
      return 0xbebbb1b7;
    }
    uVar11 = avio_rb32(uVar7);
    uVar3 = (uint)uVar11;
    if (uVar3 < 9) {
      bVar10 = false;
    }
    else {
      uVar9 = 8;
      do {
        iVar2 = avio_feof(uVar7);
        if (iVar2 != 0) {
          return 0xdfb9b0bb;
        }
        iVar2 = avio_rb32(uVar7);
        uVar11 = avio_rb32(uVar7);
        iVar8 = (int)uVar11;
        if (iVar2 != 0x426c3136) {
          if (iVar2 == 0x57617665) {
            local_430 = avio_rl32(uVar7);
            if (local_430 == 0) {
              return 0xbebbb1b7;
            }
            uVar11 = avio_rl32(uVar7);
            local_42c = (int)uVar11;
            if (local_42c == 0) {
              return 0xbebbb1b7;
            }
            avio_skip(uVar7,(int)((ulonglong)uVar11 >> 0x20),iVar8 + -8,0);
            uVar11 = CONCAT44(extraout_r1_01,uVar3 - (iVar8 + uVar9));
            bVar10 = true;
            goto LAB_0009588a;
          }
          if (iVar2 != 0x414e4e4f) {
            return 0xbebbb1b7;
          }
        }
        iVar2 = iVar8 + uVar9;
        uVar9 = iVar2 + 8;
        avio_skip(uVar7,(int)((ulonglong)uVar11 >> 0x20),iVar8,0);
      } while (uVar9 < uVar3);
      uVar11 = CONCAT44(extraout_r1_00,uVar3 - iVar2);
      bVar10 = false;
    }
LAB_0009588a:
    avio_skip(uVar7,(int)((ulonglong)uVar11 >> 0x20),(int)uVar11,0);
  }
  piVar4 = (int *)avformat_new_stream(param_1,0);
  if (piVar4 != (int *)0x0) {
    piVar5[2] = *piVar4;
    avpriv_set_pts_info(piVar4,0x40,1,0xf);
    iVar2 = piVar4[2];
    iVar8 = *piVar5;
    piVar4[0x11] = 0;
    piVar4[0xf] = 0;
    piVar4[0xc] = 0;
    piVar4[0xd] = 0;
    piVar4[0x10] = local_440;
    piVar4[0xe] = local_440;
    piVar4[0x17] = piVar4[0xb];
    piVar4[0x18] = piVar4[10];
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x30) = 0x53414e4d;
    *(undefined4 *)(iVar2 + 0x78) = local_43c;
    *(undefined4 *)(iVar2 + 0x7c) = local_438;
    if (iVar8 == 0) {
      iVar2 = FUN_0009f3a4(iVar2,0x402);
      if (iVar2 != 0) {
        return 0xfffffff4;
      }
      **(undefined2 **)(piVar4[2] + 0x60) = local_434;
      piVar6 = &local_42c;
      do {
        piVar1 = piVar6 + 1;
        *(int *)((int)piVar6 + *(int *)(piVar4[2] + 0x60) + (0x406 - (int)auStack_28)) = *piVar1;
        piVar6 = piVar1;
      } while (piVar1 != local_428 + 0xff);
    }
    if (!bVar10) {
      return 0;
    }
    piVar4 = (int *)avformat_new_stream(param_1,0);
    if (piVar4 != (int *)0x0) {
      iVar2 = piVar4[2];
      piVar5[1] = *piVar4;
      piVar4[0xc] = 0;
      piVar4[0xd] = 0;
      *(undefined4 *)(iVar2 + 0x30) = 0x56494d41;
      *(int *)(iVar2 + 0x19c) = local_430;
      *(int *)(iVar2 + 0x1a0) = local_42c;
      *(undefined4 *)(iVar2 + 8) = 1;
      *(undefined4 *)(iVar2 + 0x34) = 0;
      avpriv_set_pts_info(piVar4,0x40);
      return 0;
    }
  }
  return 0xfffffff4;
}
