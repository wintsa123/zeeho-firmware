// 功能：内部函数：中止执行流程或报告断言失败；调用 av_read_frame、FUN_00033f8c、FUN_00033d7c、av_packet_unref、memcpy，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00034428，根据条件分支处理。
// 名称：FUN_00034320
// 地址：0x34320
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00034320(int param_1,void *param_2)

{
  longlong *plVar1;
  longlong param3;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  uint in_fpscr;
  undefined4 in_d16;
  undefined4 in_register_00000384;
  longlong lVar13;
  int *local_178;
  char local_160 [4];
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  char local_140 [4];
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  char local_120 [4];
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  char local_100 [4];
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  char local_e0 [4];
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  char local_c0 [4];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  char local_a0 [4];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  int local_80;
  undefined2 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  int local_68;
  undefined4 auStack_64 [14];

  iVar7 = *(int *)(param_1 + 0xc);
  while( true ) {
    while (iVar2 = av_read_frame(*(undefined4 *)(iVar7 + 0x10),param_2), iVar2 == -0x20464f45) {
      iVar4 = *(int *)(param_1 + 0xc);
      iVar2 = *(int *)(iVar4 + 4);
      iVar6 = *(int *)(iVar4 + 8);
      bVar11 = *(int *)(iVar6 + 0x14) == -0x80000000;
      bVar12 = *(int *)(iVar6 + 0x10) == 0;
      if (bVar11 && bVar12) {
        in_d16 = *(undefined4 *)(*(int *)(iVar4 + 0x10) + 0x428);
        in_register_00000384 = *(undefined4 *)(*(int *)(iVar4 + 0x10) + 0x42c);
      }
      uVar9 = *(uint *)(iVar4 + 0xc);
      if (bVar11 && bVar12) {
        *(undefined4 *)(iVar6 + 0x10) = in_d16;
        *(undefined4 *)(iVar6 + 0x14) = in_register_00000384;
      }
      if (uVar9 <= (iVar6 - iVar2 >> 5) + 1U) {
        return -0x20464f45;
      }
      iVar2 = FUN_00033f8c(param_1);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_00033d7c(param_1);
    if (iVar2 < 0) goto LAB_00034428;
    iVar2 = *(int *)(iVar7 + 8);
    piVar3 = (int *)(*(int *)(iVar2 + 0x18) + *(int *)((int)param_2 + 0x20) * 8);
    iVar6 = piVar3[1];
    if (-1 < iVar6) break;
    av_packet_unref(param_2);
  }
  iVar8 = *piVar3;
  iVar4 = *(int *)(param_1 + 0x1c);
  *(int *)((int)param_2 + 0x20) = iVar6;
  iVar4 = *(int *)(iVar4 + iVar6 * 4);
  if (iVar8 != 0) {
    do {
      memcpy(&local_80,param_2,0x50);
      iVar2 = av_bitstream_filter_filter
                        (iVar8,*(undefined4 *)(iVar4 + 8),0,&local_68,auStack_64,
                         *(undefined4 *)((int)param_2 + 0x18),*(undefined4 *)((int)param_2 + 0x1c),
                         *(uint *)((int)param_2 + 0x24) & 1);
      if (iVar2 < 0) {
LAB_00034428:
        av_packet_unref(param_2);
        return iVar2;
      }
      if (local_80 == 0) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","pkt2.buf","libavformat/concatdec.c",0x1c7);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (iVar2 == 0) {
        if (local_68 != *(int *)((int)param_2 + 0x18)) {
          iVar2 = av_copy_packet(&local_80,param_2);
          if (iVar2 < 0) {
            av_free(local_68);
            return iVar2;
          }
          goto LAB_000343c4;
        }
      }
      else {
LAB_000343c4:
        av_free_packet(param_2);
        local_80 = av_buffer_create(local_68,auStack_64[0],av_buffer_default_free);
        if (local_80 == 0) {
          av_free(local_68);
          return -0xc;
        }
      }
      memcpy(param_2,&local_80,0x50);
      iVar8 = *(int *)(iVar8 + 0xc);
    } while (iVar8 != 0);
    iVar6 = *(int *)((int)param_2 + 0x20);
    iVar2 = *(int *)(iVar7 + 8);
  }
  local_178 = &local_80;
  iVar4 = *(int *)(iVar7 + 4);
  uStack_14c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar8 = *(int *)((int)param_2 + 8);
  iVar5 = *(int *)((int)param_2 + 0xc);
  iVar10 = *(int *)(*(int *)(*(int *)(iVar7 + 0x10) + 0x1c) + iVar6 * 4);
  local_160[0] = '\0';
  local_160[1] = '\0';
  local_160[2] = '\0';
  local_160[3] = '\0';
  local_150 = 0;
  local_148 = 0;
  uStack_144 = uStack_14c;
  if (iVar5 == -0x80000000 && iVar8 == 0) {
    builtin_strncpy(local_160,"NOPT",4);
    uStack_15c = CONCAT22((short)((uint)uStack_14c >> 0x10),0x53);
  }
  else {
    uStack_15c = uStack_14c;
    snprintf(local_160,0x20,"%lld",*(longlong *)((int)param_2 + 8));
    iVar8 = *(int *)((int)param_2 + 8);
    iVar5 = *(int *)((int)param_2 + 0xc);
  }
  uStack_12c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_138 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_134 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_140[0] = '\0';
  local_140[1] = '\0';
  local_140[2] = '\0';
  local_140[3] = '\0';
  local_130 = 0;
  local_128 = 0;
  uStack_124 = uStack_12c;
  if (iVar5 == -0x80000000 && iVar8 == 0) {
    builtin_strncpy(local_140,"NOPT",4);
    uStack_13c = CONCAT22((short)((uint)uStack_12c >> 0x10),0x53);
  }
  else {
    VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x28),(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x2c),(byte)(in_fpscr >> 0x16) & 3);
    uStack_13c = uStack_12c;
    FUN_000ad8a4(iVar8,iVar5);
    snprintf(local_140,0x20,"%.6g");
  }
  iVar8 = *(int *)((int)param_2 + 0x10);
  iVar5 = *(int *)((int)param_2 + 0x14);
  uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_118 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_120[0] = '\0';
  local_120[1] = '\0';
  local_120[2] = '\0';
  local_120[3] = '\0';
  local_108 = 0;
  local_110 = 0;
  uStack_104 = uStack_10c;
  if (iVar5 == -0x80000000 && iVar8 == 0) {
    builtin_strncpy(local_120,"NOPT",4);
    uStack_11c = CONCAT22((short)((uint)uStack_10c >> 0x10),0x53);
  }
  else {
    uStack_11c = uStack_10c;
    snprintf(local_120,0x20,"%lld",*(longlong *)((int)param_2 + 0x10));
    iVar8 = *(int *)((int)param_2 + 0x10);
    iVar5 = *(int *)((int)param_2 + 0x14);
  }
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_100[0] = '\0';
  local_100[1] = '\0';
  local_100[2] = '\0';
  local_100[3] = '\0';
  local_f0 = 0;
  local_e8 = 0;
  uStack_e4 = uStack_ec;
  if (iVar5 == -0x80000000 && iVar8 == 0) {
    builtin_strncpy(local_100,"NOPT",4);
    uStack_fc = CONCAT22((short)((uint)uStack_ec >> 0x10),0x53);
  }
  else {
    VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x28),(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x2c),(byte)(in_fpscr >> 0x16) & 3);
    uStack_fc = uStack_ec;
    FUN_000ad8a4(iVar8,iVar5);
    snprintf(local_100,0x20,"%.6g");
  }
  av_log(param_1,0x30,"file:%d stream:%d pts:%s pts_time:%s dts:%s dts_time:%s",iVar2 - iVar4 >> 5,
         iVar6,local_160,local_140,local_120,local_100);
  iVar2 = *(int *)(iVar7 + 0x10);
  uVar9 = *(uint *)(*(int *)(iVar7 + 8) + 8);
  lVar13 = av_rescale_q(uVar9 - *(uint *)(iVar2 + 0x420),
                        (*(int *)(*(int *)(iVar7 + 8) + 0xc) - *(int *)(iVar2 + 0x424)) -
                        (uint)(uVar9 < *(uint *)(iVar2 + 0x420)),1,1000000,
                        *(undefined4 *)
                         (*(int *)(*(int *)(iVar2 + 0x1c) + *(int *)((int)param_2 + 0x20) * 4) +
                         0x28));
  plVar1 = (longlong *)((int)param_2 + 8);
  iVar2 = *(int *)plVar1;
  iVar6 = *(int *)((int)param_2 + 0xc);
  param3 = *plVar1;
  iVar7 = *(int *)((int)param_2 + 0x10);
  if (iVar6 == -0x80000000 && iVar2 == 0) {
    if (*(int *)((int)param_2 + 0x14) != iVar6 || iVar7 != iVar2) goto LAB_00034662;
    uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_dc = 0;
    uStack_cc = uStack_d8;
    local_c8 = uStack_d4;
  }
  else {
    param3 = lVar13 + *plVar1;
    *(longlong *)((int)param_2 + 8) = param3;
    if (*(int *)((int)param_2 + 0x14) != -0x80000000 || iVar7 != 0) {
LAB_00034662:
      *(longlong *)((int)param_2 + 0x10) = lVar13 + *(longlong *)((int)param_2 + 0x10);
    }
    uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_e0[0] = '\0';
    local_e0[1] = '\0';
    local_e0[2] = '\0';
    local_e0[3] = '\0';
    local_d0 = 0;
    local_c8 = 0;
    uStack_cc = uStack_dc;
    uStack_c4 = uStack_dc;
    if (param3 != -0x8000000000000000) {
      snprintf(local_e0,0x20,"%lld",param3);
      iVar2 = *(int *)((int)param_2 + 8);
      iVar6 = *(int *)((int)param_2 + 0xc);
      goto LAB_000346a2;
    }
    iVar2 = *(int *)((int)param_2 + 8);
    iVar6 = *(int *)((int)param_2 + 0xc);
  }
  local_d0 = 0;
  builtin_strncpy(local_e0,"NOPT",4);
  uStack_dc = CONCAT22(uStack_dc._2_2_,0x53);
LAB_000346a2:
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_c0[0] = '\0';
  local_c0[1] = '\0';
  local_c0[2] = '\0';
  local_c0[3] = '\0';
  local_b0 = 0;
  local_a8 = 0;
  uStack_a4 = uStack_ac;
  if (iVar6 == -0x80000000 && iVar2 == 0) {
    builtin_strncpy(local_c0,"NOPT",4);
    uStack_bc = CONCAT22((short)((uint)uStack_ac >> 0x10),0x53);
  }
  else {
    VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x28),(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x2c),(byte)(in_fpscr >> 0x16) & 3);
    uStack_bc = uStack_ac;
    FUN_000ad8a4(iVar2,iVar6);
    snprintf(local_c0,0x20,"%.6g");
  }
  iVar7 = *(int *)((int)param_2 + 0x10);
  iVar2 = *(int *)((int)param_2 + 0x14);
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_a0[0] = '\0';
  local_a0[1] = '\0';
  local_a0[2] = '\0';
  local_a0[3] = '\0';
  local_90 = 0;
  local_88 = 0;
  uStack_84 = uStack_8c;
  if (iVar2 == -0x80000000 && iVar7 == 0) {
    builtin_strncpy(local_a0,"NOPT",4);
    uStack_9c = CONCAT22((short)((uint)uStack_8c >> 0x10),0x53);
  }
  else {
    uStack_9c = uStack_8c;
    snprintf(local_a0,0x20,"%lld",*(longlong *)((int)param_2 + 0x10));
    iVar7 = *(int *)((int)param_2 + 0x10);
    iVar2 = *(int *)((int)param_2 + 0x14);
  }
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_80 = 0;
  uStack_7c = (undefined2)uStack_6c;
  local_70 = 0;
  if (iVar2 == -0x80000000 && iVar7 == 0) {
    local_80._0_1_ = 'N';
    local_80._1_1_ = 'O';
    local_80._2_1_ = 'P';
    local_80._3_1_ = 'T';
    uStack_7c = 0x53;
  }
  else {
    VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x28),(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x2c),(byte)(in_fpscr >> 0x16) & 3);
    FUN_000ad8a4(iVar7,iVar2);
    snprintf((char *)local_178,0x20,"%.6g");
  }
  av_log(param_1,0x30," -> pts:%s pts_time:%s dts:%s dts_time:%s\n",local_e0,local_c0,local_a0,
         local_178);
  return 0;
}
