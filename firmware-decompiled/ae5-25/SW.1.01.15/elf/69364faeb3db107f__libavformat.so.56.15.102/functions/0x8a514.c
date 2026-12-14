// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000867c0、av_log、avio_seek、SBORROW4、avio_close_dyn_buf，使用字符串 "Received no start marker; dropping frame "，并访问全局量 DAT_000b54f0，根据条件分支处理。
// 名称：FUN_0008a514
// 地址：0x8a514
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0008a514(undefined4 param_1,uint *param_2,undefined4 *param_3,int param_4,uint *param_5,
                 byte *param_6,int param_7,ushort param_8,uint param_9)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  undefined8 uVar12;
  uint local_3c;
  undefined4 local_2c [2];

  if (param_6 == (byte *)0x0) {
    if (*param_2 == 0) {
      return 0xfffffff5;
    }
    uVar9 = FUN_000867c0(param_4,param_2,*param_3);
    if ((int)uVar9 < 0) {
      return uVar9;
    }
    *param_5 = param_2[1];
    if (param_2[8] == 0) {
      return 0;
    }
    *(uint *)(param_4 + 0x24) = *(uint *)(param_4 + 0x24) | 2;
    return 0;
  }
  if (param_7 < 1) {
    return 0xbebbb1b7;
  }
  bVar1 = *param_6;
  iVar8 = param_7 + -1;
  if ((int)((uint)bVar1 << 0x18) < 0) {
    if (iVar8 == 0) {
      return 0xbebbb1b7;
    }
    bVar2 = param_6[1];
    iVar8 = param_7 + -2;
    if ((int)((uint)bVar2 << 0x18) < 0) {
      if (iVar8 == 0) {
        return 0xbebbb1b7;
      }
      local_3c = (uint)param_6[2];
      if ((param_6[2] & 0x80) == 0) {
        pbVar7 = param_6 + 3;
        iVar8 = param_7 + -3;
        uVar9 = 0x7f;
      }
      else {
        if (iVar8 == 1) {
          return 0xbebbb1b7;
        }
        iVar8 = param_7 + -4;
        pbVar7 = param_6 + 4;
        uVar9 = 0x7fff;
        local_3c = (*(ushort *)(param_6 + 2) & 0x7f) << 8 | (uint)(*(ushort *)(param_6 + 2) >> 8);
      }
    }
    else {
      pbVar7 = param_6 + 2;
      uVar9 = 0;
      local_3c = 0xffffffff;
    }
    if ((bVar2 & 0x40) != 0) {
      pbVar7 = pbVar7 + 1;
      iVar8 = iVar8 + -1;
    }
    if ((bVar2 & 0x30) != 0) {
      pbVar7 = pbVar7 + 1;
      iVar8 = iVar8 + -1;
    }
  }
  else {
    pbVar7 = param_6 + 1;
    uVar9 = 0;
    local_3c = 0xffffffff;
  }
  if (iVar8 < 1) {
    return 0xbebbb1b7;
  }
  if (iVar8 < 3 || ((bVar1 & 0x10) == 0 || (bVar1 & 0xf) != 0)) {
    if (param_2[3] == 0) {
      return 0xfffffff5;
    }
    if (param_2[1] != *param_5) {
      param_2[3] = 0;
      av_log(param_1,0x18,&DAT_000b54f0,"Received no start marker; dropping frame\n");
      uVar9 = *param_2;
      goto joined_r0x0008a8b6;
    }
    if ((uint)param_8 != (uint)(ushort)((short)param_2[5] + 1)) {
      if (param_2[2] != 0) {
        param_2[3] = 0;
        av_log(param_1,0x18,&DAT_000b54f0,"Missed part of a keyframe, sequence broken\n");
        uVar9 = *param_2;
        goto joined_r0x0008a8b6;
      }
      if (*param_2 != 0) {
        uVar12 = avio_seek(*param_2,param_2[1],0,0,1);
        iVar4 = (int)((ulonglong)uVar12 >> 0x20);
        uVar9 = param_2[4];
        iVar6 = (int)uVar9 >> 0x1f;
        bVar10 = (uint)uVar12 < uVar9;
        if ((int)((iVar4 - iVar6) - (uint)bVar10) < 0 ==
            (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)bVar10))) {
          param_2[7] = 1;
          param_2[8] = 1;
          uVar9 = 0;
          bVar10 = false;
          goto LAB_0008a5d0;
        }
      }
      param_2[3] = 0;
      av_log(param_1,0x18,&DAT_000b54f0,"Missed part of the first partition, sequence broken\n");
      uVar9 = *param_2;
      goto joined_r0x0008a8b6;
    }
    uVar9 = 0;
    bVar10 = false;
  }
  else {
    bVar1 = *pbVar7;
    if ((bVar1 & 1) == 0) {
      if (*param_2 != 0) {
        avio_close_dyn_buf(*param_2,local_2c);
        av_free(local_2c[0]);
        *param_2 = bVar1 & 1;
      }
      uVar9 = 0;
      bVar10 = false;
      param_2[8] = 0;
      param_2[3] = 1;
      param_2[9] = 1;
      goto LAB_0008a70c;
    }
    if ((*param_2 == 0) || (param_2[2] != 0)) {
      bVar10 = false;
    }
    else {
      uVar12 = avio_seek(*param_2,1,0,0,1);
      iVar4 = (int)((ulonglong)uVar12 >> 0x20);
      uVar3 = param_2[4];
      iVar6 = (int)uVar3 >> 0x1f;
      bVar10 = (uint)uVar12 < uVar3;
      bVar10 = (int)((iVar4 - iVar6) - (uint)bVar10) < 0 ==
               (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)bVar10));
    }
    if (param_2[3] == 0) {
      return 0xfffffff5;
    }
    if (param_2[9] == 0) {
      param_2[3] = 0;
      av_log(param_1,0x18,&DAT_000b54f0,"Keyframe missing\n");
      FUN_0008a4d0(param_2);
      return 0xfffffff5;
    }
    if (local_3c == 0xffffffff) {
      uVar3 = (uint)(ushort)param_2[5];
      uVar9 = *param_2;
      uVar5 = (param_8 - 1) - uVar3 & 0xffff;
      if (uVar9 == 0) {
        if (uVar5 != 0) {
          param_2[3] = 0;
          av_log(param_1,0x18,&DAT_000b54f0,"Missed unknown data, sequence broken\n");
          FUN_0008a4d0(param_2);
          return 0xfffffff5;
        }
        goto LAB_0008a708;
      }
      if (1 < uVar5) {
        bVar10 = false;
      }
      if (!bVar10) {
        param_2[3] = 0;
        av_log(param_1,0x18,&DAT_000b54f0,"Missed too much, sequence broken\n");
        FUN_0008a4d0(param_2);
        return 0xfffffff5;
      }
LAB_0008a744:
      bVar10 = true;
      param_2[8] = 1;
      uVar12 = avio_seek(uVar9,uVar3,0,0,1);
      iVar4 = (int)((ulonglong)uVar12 >> 0x20);
      uVar9 = param_2[4];
      iVar6 = (int)uVar9 >> 0x1f;
      bVar11 = (uint)uVar12 < uVar9;
      if ((int)((iVar4 - iVar6) - (uint)bVar11) < 0 ==
          (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)bVar11))) {
        uVar9 = FUN_000867c0(param_4,param_2,*param_3);
        if ((int)uVar9 < 0) {
          return uVar9;
        }
        uVar9 = param_2[1];
        *(uint *)(param_4 + 0x24) = *(uint *)(param_4 + 0x24) | 2;
      }
      else {
        if (*param_2 == 0) goto LAB_0008a708;
        avio_close_dyn_buf(*param_2,local_2c);
        av_free(local_2c[0]);
        uVar9 = 0;
        bVar10 = false;
        *param_2 = 0;
      }
    }
    else {
      if ((param_2[6] + 1 & uVar9) != local_3c) {
LAB_0008a91c:
        param_2[3] = 0;
        av_log(param_1,0x18,&DAT_000b54f0,"Missed a picture, sequence broken\n");
        FUN_0008a4d0(param_2);
        return 0xfffffff5;
      }
      uVar9 = *param_2;
      bVar10 = (bool)(bVar10 ^ 1);
      if (uVar9 == 0) {
        bVar10 = false;
      }
      if (bVar10) goto LAB_0008a91c;
      uVar3 = local_3c;
      if (uVar9 != 0) goto LAB_0008a744;
LAB_0008a708:
      uVar9 = 0;
      bVar10 = false;
    }
LAB_0008a70c:
    param_2[4] = ((uint)(*pbVar7 >> 5) | (uint)*(ushort *)(pbVar7 + 1) << 3) + 3;
    uVar3 = avio_open_dyn_buf(param_2);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = *param_5;
    param_2[7] = 0;
    param_2[1] = uVar3;
    param_2[2] = ~(uint)bVar1 & 1;
    param_2[6] = local_3c;
  }
LAB_0008a5d0:
  if (*param_2 != 0) {
    *(ushort *)(param_2 + 5) = param_8;
    if (param_2[7] == 0) {
      avio_write(*param_2,pbVar7,iVar8);
    }
    if (bVar10) {
      *param_5 = uVar9;
      return (uint)((param_9 & 2) != 0);
    }
    if ((param_9 & 2) == 0) {
      return 0xfffffff5;
    }
    uVar9 = FUN_000867c0(param_4,param_2,*param_3);
    if ((int)uVar9 < 0) {
      return uVar9;
    }
    if (param_2[8] == 0) {
      return 0;
    }
    *(uint *)(param_4 + 0x24) = *(uint *)(param_4 + 0x24) | 2;
    return 0;
  }
  param_2[3] = 0;
  av_log(param_1,0x18,&DAT_000b54f0,"Received no start marker\n");
  uVar9 = *param_2;
joined_r0x0008a8b6:
  if (uVar9 == 0) {
    return 0xfffffff5;
  }
  avio_close_dyn_buf(uVar9,local_2c);
  av_free(local_2c[0]);
  *param_2 = 0;
  return 0xfffffff5;
}
