// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006fe00、FUN_0006fc14、std::__ostream_insert<char,std::char_traits<char>>、FUN_0006fe30、SBORROW4，使用字符串 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webr…"，并访问全局量 LAB_0005b2d0，根据条件分支处理。
// 名称：FUN_0005b20c
// 地址：0x5b20c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005b20c(undefined4 *param_1)

{
  int iVar1;
  ostream *poVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  ostream aoStack_dc [184];
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = (**(code **)(*(int *)*param_1 + 0x10))();
  if (iVar1 == 0) goto LAB_0005b2d0;
  iVar1 = param_1[6];
  iVar5 = param_1[7];
  iVar7 = 2;
  if (iVar1 < 2) {
    iVar7 = iVar1;
  }
  if (iVar7 < 2) {
    if ((iVar1 != 2) || (iVar5 != 1)) {
LAB_0005b308:
      if (iVar5 != 3) {
        iVar7 = 2;
        goto LAB_0005b28c;
      }
      iVar1 = 2;
    }
LAB_0005b2f4:
    param_1[7] = iVar1;
  }
  else {
    if ((iVar1 == iVar7) && (iVar5 == iVar1 + -1)) goto LAB_0005b2f4;
    if (iVar7 == 2) goto LAB_0005b308;
LAB_0005b28c:
    param_1[7] = iVar5 + (iVar7 - iVar5) / 2;
    iVar1 = iVar7;
  }
  uVar3 = 2 - iVar1;
  if (0xe < (int)uVar3) {
    uVar3 = 0xf;
  }
  if ((int)uVar3 < -0xf) {
    uVar3 = 0xfffffff1;
  }
  iVar1 = FUN_0006fe00(2);
  if (iVar1 != 0) {
    FUN_0006fc14(aoStack_dc,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/agc/agc_manager_direct.cc"
                 ,400,2);
    std::__ostream_insert<char,std::char_traits<char>>(aoStack_dc,"[agc] rms_error=",0x10);
    poVar2 = (ostream *)std::ostream::operator<<(aoStack_dc,2);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,", ",2);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"target_compression=",0x13);
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_1[7]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,", ",2);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"residual_gain=",0xe);
    std::ostream::operator<<(poVar2,uVar3);
    FUN_0006fe30(aoStack_dc);
  }
  if (uVar3 != 0) {
    iVar1 = param_1[4];
    if ((int)uVar3 < 1) {
      uVar8 = uVar3 >> 0x1f;
      if (iVar1 < 0xd) {
        uVar8 = 0;
      }
      if (uVar8 != 0) {
        piVar6 = (int *)(&DAT_000933e0 + iVar1 * 4);
        iVar7 = iVar1;
        do {
          piVar6 = piVar6 + -1;
          iVar4 = iVar7 + -1;
          uVar8 = *piVar6 - *(int *)(&DAT_000933e0 + iVar1 * 4);
          bVar10 = SBORROW4(uVar8,uVar3);
          iVar5 = uVar8 - uVar3;
          bVar9 = uVar8 == uVar3;
          if ((int)uVar3 < (int)uVar8) {
            bVar10 = SBORROW4(iVar4,0xc);
            iVar5 = iVar7 + -0xd;
            bVar9 = iVar4 == 0xc;
          }
          iVar7 = iVar4;
        } while (!bVar9 && iVar5 < 0 == bVar10);
      }
    }
    else if (iVar1 < 0xff) {
      piVar6 = (int *)(&DAT_000933e0 + iVar1 * 4);
      iVar7 = iVar1;
      do {
        piVar6 = piVar6 + 1;
        iVar4 = iVar7 + 1;
        bVar9 = SBORROW4(iVar4,0xfe);
        iVar5 = iVar7 + -0xfd;
        if (iVar4 < 0xff) {
          bVar9 = SBORROW4(*piVar6 - *(int *)(&DAT_000933e0 + iVar1 * 4),uVar3);
          iVar5 = (*piVar6 - *(int *)(&DAT_000933e0 + iVar1 * 4)) - uVar3;
        }
        iVar7 = iVar4;
      } while (iVar5 < 0 != bVar9);
    }
    FUN_0005aaf8(param_1);
  }
LAB_0005b2d0:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
