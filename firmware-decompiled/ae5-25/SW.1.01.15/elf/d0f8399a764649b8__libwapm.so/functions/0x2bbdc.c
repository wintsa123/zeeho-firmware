// 功能：实现 WebRtcAec_GetDelayMetrics：执行同步、等待或加解锁操作；调用 FUN_000439a8、VectorSignedToFloat、ABS、memset，操作全局量 LAB_0002bc58，根据条件分支处理，包含循环遍历。
// 名称：WebRtcAec_GetDelayMetrics
// 地址：0x2bbdc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_GetDelayMetrics(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *__s;
  int iVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  double dVar11;
  double dVar12;

  if ((param_2 == (int *)0x0) || (param_3 == (int *)0x0)) {
    uVar3 = 0x2ee3;
  }
  else if (*(short *)(param_1 + 0x24) == 0x2a) {
    iVar7 = *(int *)(param_1 + 0x60);
    if (*(int *)(iVar7 + 0x5f14) != 0) {
      iVar6 = 0;
      __s = (int *)(iVar7 + 0x5de8);
      piVar2 = __s;
      do {
        piVar4 = piVar2 + 1;
        iVar6 = iVar6 + *piVar2;
        piVar2 = piVar4;
      } while (piVar4 != (int *)(iVar7 + 0x5f14));
      if (iVar6 == 0) {
        *param_2 = -1;
        *param_3 = -1;
        return 0;
      }
      iVar5 = iVar6 >> 1;
      iVar8 = 0;
      piVar2 = __s;
      do {
        iVar5 = iVar5 - *piVar2;
        if (iVar5 < 0) goto LAB_0002bc58;
        iVar8 = iVar8 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar8 != 0x4b);
      iVar8 = 0;
LAB_0002bc58:
      iVar1 = FUN_000439a8(64000,*(undefined4 *)(param_1 + 8));
      fVar10 = 0.0;
      *param_2 = iVar1 * (iVar8 + -0xf);
      piVar2 = __s;
      iVar5 = -iVar8;
      do {
        piVar4 = piVar2 + 1;
        dVar11 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
        dVar12 = (double)VectorSignedToFloat(*piVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar10 = fVar10 + (float)(ABS(dVar11) * dVar12);
        piVar2 = piVar4;
        iVar5 = iVar5 + 1;
      } while ((int *)(iVar7 + 0x5f14) != piVar4);
      fVar9 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      *param_3 = (int)(fVar10 / fVar9 + 0.5) * iVar1;
      memset(__s,0,300);
      return 0;
    }
    uVar3 = 0x2ee1;
  }
  else {
    uVar3 = 0x2ee2;
  }
  *(undefined4 *)(param_1 + 0x5c) = uVar3;
  return 0xffffffff;
}
