// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_frame_free、av_rescale_q、FUN_0007d5ac、SBORROW4，使用字符串 "NOPTS value for input frame cannot be accepte…"，并访问全局量 LAB_0003e3b0，根据条件分支处理。
// 名称：FUN_0003e288
// 地址：0x3e288
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e288(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  double dVar16;
  undefined8 uVar17;
  int local_34 [4];

  iVar8 = *(int *)(param_1 + 8);
  iVar9 = *(int *)(iVar8 + 0x2c);
  iVar10 = *(int *)(param_1 + 0xc) - *(int *)(iVar8 + 0xc) >> 2;
  iVar12 = iVar10 * -0x11111111;
  local_34[0] = param_2;
  if (*(int *)(param_2 + 0x8c) == -0x80000000 && *(int *)(param_2 + 0x88) == 0) {
    av_log(iVar8,0x18,"NOPTS value for input frame cannot be accepted, frame discarded\n");
    av_frame_free(local_34);
    uVar2 = 0xbebbb1b7;
  }
  else {
    local_34[1] = 1;
    local_34[2] = 1000000;
    uVar17 = av_rescale_q(*(int *)(param_2 + 0x88),*(int *)(param_2 + 0x8c),
                          *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),1,1000000)
    ;
    iVar10 = iVar10 * -0x55555544;
    iVar14 = *(int *)(iVar9 + 8);
    *(undefined8 *)(param_2 + 0x88) = uVar17;
    uVar6 = (uint)*(ushort *)(iVar14 + iVar10 + 0x102);
    dVar16 = (double)FUN_0007d5ac();
    dVar16 = dVar16 * 1e-06;
    av_log(iVar8,0x30,"frame pts:%f -> queue idx:%d available:%d\n");
    iVar14 = local_34[0];
    iVar10 = *(int *)(iVar9 + 8) + iVar10;
    uVar4 = (uint)*(ushort *)(iVar10 + 0x102);
    if (uVar4 == 0x40) {
      av_log(iVar8,0x18,"Buffer queue overflow, dropping.\n");
      uVar1 = *(short *)(iVar10 + 0x102) - 1;
      *(ushort *)(iVar10 + 0x102) = uVar1;
      av_frame_free(iVar10 + ((uint)uVar1 + (uint)*(ushort *)(iVar10 + 0x100) & 0x3f) * 4);
      uVar4 = (uint)*(ushort *)(iVar10 + 0x102);
    }
    *(short *)(iVar10 + 0x102) = (short)uVar4 + 1;
    iVar5 = *(int *)(iVar8 + 0x18);
    iVar9 = *(int *)(iVar8 + 0x2c);
    *(int *)(iVar10 + (*(ushort *)(iVar10 + 0x100) + uVar4 & 0x3f) * 4) = iVar14;
    if (iVar5 != 0) {
      iVar15 = *(int *)(iVar9 + 8);
      uVar4 = 0xffffffff;
      iVar11 = 0x7fffffff;
      iVar9 = -1;
      iVar10 = 0;
      iVar14 = iVar15;
      do {
        while (*(short *)(iVar14 + 0x102) != 0) {
          iVar7 = *(int *)(iVar14 + (*(ushort *)(iVar14 + 0x100) & 0x3f) * 4);
          iVar14 = iVar14 + 0x104;
          uVar13 = *(uint *)(iVar7 + 0x88);
          iVar7 = *(int *)(iVar7 + 0x8c);
          if ((int)((iVar7 - iVar11) - (uint)(uVar13 < uVar4)) < 0 !=
              (SBORROW4(iVar7,iVar11) != SBORROW4(iVar7 - iVar11,(uint)(uVar13 < uVar4)))) {
            iVar11 = iVar7;
            uVar4 = uVar13;
            iVar9 = iVar10;
          }
          iVar10 = iVar10 + 1;
          if (iVar10 == iVar5) goto LAB_0003e3b0;
        }
        if (*(int *)(*(int *)(*(int *)(iVar8 + 0x10) + iVar10 * 4) + 0x90) == 0) {
          return 0;
        }
        iVar10 = iVar10 + 1;
        iVar14 = iVar14 + 0x104;
      } while (iVar10 != iVar5);
LAB_0003e3b0:
      if (iVar9 != -1) {
        iVar15 = iVar9 * 0x104 + iVar15;
        uVar1 = *(ushort *)(iVar15 + 0x100);
        iVar10 = *(int *)(iVar15 + (uint)uVar1 * 4);
        if (*(short *)(iVar15 + 0x102) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0003e258();
        }
        *(short *)(iVar15 + 0x102) = *(short *)(iVar15 + 0x102) + -1;
        *(undefined4 *)(iVar15 + (uint)uVar1 * 4) = 0;
        uVar2 = *(undefined4 *)(iVar10 + 0x88);
        uVar3 = *(undefined4 *)(iVar10 + 0x8c);
        *(ushort *)(iVar15 + 0x100) = uVar1 + 1 & 0x3f;
        dVar16 = (double)FUN_0007d5ac(uVar2,uVar3,iVar15,0,dVar16,iVar12,uVar6);
        av_log(iVar8,0x30,"queue:%d -> frame time:%f\n",iVar9,dVar16 * 1e-06);
        uVar2 = FUN_000399b0(**(undefined4 **)(iVar8 + 0x20),iVar10);
        return uVar2;
      }
    }
    uVar2 = 0xdfb9b0bb;
  }
  return uVar2;
}
