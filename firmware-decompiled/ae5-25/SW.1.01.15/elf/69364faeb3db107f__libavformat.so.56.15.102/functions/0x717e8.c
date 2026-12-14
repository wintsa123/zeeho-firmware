// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、FUN_0002e2b0、FUN_0002e300、FUN_0002eec8、SBORROW4，使用字符串 "Syncpoint wallclock %lld "，并访问全局量 LAB_00071874，根据条件分支处理。
// 名称：FUN_000717e8
// 地址：0x717e8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_000717e8(int param_1,undefined8 *param_2,int *param_3)

{
  uint uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar2;
  int extraout_r2;
  undefined4 *puVar3;
  int extraout_r2_00;
  int extraout_r2_01;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint in_fpscr;
  double dVar9;
  double dVar10;
  double dVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined4 uVar17;
  ulonglong local_40;
  undefined4 local_38;
  undefined4 local_34;

  iVar6 = *(int *)(param_1 + 4);
  puVar8 = (uint *)(param_1 + 0xea0);
  uVar7 = *(undefined4 *)(iVar6 + 0x10);
  lVar12 = avio_seek(uVar7,param_2,0,0,1);
  local_40 = 0x6945caeeade44b4e;
  *(longlong *)puVar8 = lVar12 + -8;
  uVar1 = FUN_0002e2b0(0,&local_40,8);
  local_40 = (ulonglong)uVar1;
  FUN_0002e300(uVar7,FUN_0002e2b0 + 1,uVar1);
  uVar13 = FUN_0002eec8(uVar7);
  iVar4 = (int)((ulonglong)uVar13 >> 0x20);
  uVar1 = (uint)uVar13;
  if ((int)(-(uint)(0x1000 < uVar1) - iVar4) < 0 ==
      (SBORROW4(0,iVar4) != SBORROW4(-iVar4,(uint)(0x1000 < uVar1)))) {
    FUN_0002e2e8();
  }
  else {
    avio_rb32(uVar7);
    uVar13 = FUN_0002e2e8(uVar7);
    uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
    if ((int)uVar13 != 0) {
      lVar12 = 0xff;
      goto LAB_00071874;
    }
  }
  lVar12 = VectorShiftRight(CONCAT44(uVar1,uVar1),0x20);
  FUN_0002e300(uVar7,FUN_0002e2b0 + 1,0);
  uVar5 = extraout_r1;
LAB_00071874:
  lVar14 = avio_seek(uVar7,uVar5,0,0,1);
  uVar13 = FUN_0002eec8(uVar7);
  uVar2 = *puVar8;
  iVar4 = *(int *)(param_1 + 0xea4);
  uVar15 = FUN_0002eec8(uVar7);
  uVar1 = (uint)uVar15;
  iVar4 = (iVar4 - ((int)((ulonglong)uVar15 >> 0x20) << 4 | uVar1 >> 0x1c)) -
          (uint)(uVar2 < uVar1 * 0x10);
  *param_3 = uVar2 + uVar1 * -0x10;
  param_3[1] = iVar4;
  if (-1 < iVar4) {
    uVar15 = FUN_000adbbc((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                          *(undefined4 *)(param_1 + 0xe9c),0);
    uVar17 = (undefined4)((ulonglong)uVar15 >> 0x20);
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0xeac) + extraout_r2 * 8);
    FUN_000715d0(param_1,*puVar3,puVar3[1],*(int *)(param_1 + 0xeac),uVar15);
    uVar5 = extraout_r1_00;
    if (*(int *)(param_1 + 0xecc) << 0x1f < 0) {
      uVar13 = FUN_0002eec8(uVar7);
      uVar15 = FUN_000adbbc((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                            *(undefined4 *)(param_1 + 0xe9c),0);
      local_38 = 1;
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0xeac) + extraout_r2_01 * 8);
      local_34 = 1000000;
      av_rescale_q((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),*puVar3,puVar3[1],1,1000000);
      uVar17 = extraout_r1_01;
      av_log(iVar6,0x28,"Syncpoint wallclock %lld\n");
      uVar5 = extraout_r1_02;
    }
    lVar16 = avio_seek(uVar7,uVar5,0,0,1,uVar17);
    lVar16 = (lVar14 + lVar12) - lVar16;
    uVar5 = (undefined4)((ulonglong)lVar16 >> 0x20);
    if (lVar16 < 0) {
      avio_seek(uVar7,uVar5,(int)lVar16,uVar5,1,uVar17);
    }
    else {
      if (lVar16 != 0) {
        do {
          lVar16 = lVar16 + -1;
          avio_r8(uVar7);
        } while ((int)((ulonglong)lVar16 >> 0x20) + -1 + (uint)((int)lVar16 != 0) != -1 ||
                 (int)lVar16 != 0);
      }
      iVar4 = FUN_0002e2e8(uVar7);
      if (iVar4 == 0) {
        FUN_000adbbc((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),*(undefined4 *)(param_1 + 0xe9c));
        dVar10 = (double)VectorSignedToFloat(*(undefined4 *)
                                              (*(int *)(param_1 + 0xeac) + extraout_r2_00 * 8),
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar9 = (double)VectorSignedToFloat(*(undefined4 *)
                                             (*(int *)(param_1 + 0xeac) + extraout_r2_00 * 8 + 4),
                                            (byte)(in_fpscr >> 0x16) & 3);
        dVar11 = (double)FUN_000ad894();
        dVar9 = (dVar10 / dVar9) * dVar11 * 1000000.0;
        uVar13 = FUN_000adc20(SUB84(dVar9,0),(int)((ulonglong)dVar9 >> 0x20));
        *param_2 = uVar13;
        uVar1 = FUN_000716ac(param_1,(int)((ulonglong)uVar13 >> 0x20),*puVar8,
                             *(undefined4 *)(param_1 + 0xea4),*param_3,param_3[1],uVar13);
        return uVar1 & (int)uVar1 >> 0x1f;
      }
    }
    av_log(iVar6,0x10,"sync point checksum mismatch\n");
  }
  return 0xbebbb1b7;
}
