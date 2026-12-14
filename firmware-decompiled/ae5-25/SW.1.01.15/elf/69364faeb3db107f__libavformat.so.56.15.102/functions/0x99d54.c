// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_size、avio_rb32、av_d2q、avio_seek、avio_read，操作全局量 LAB_00099eb0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00099d54
// 地址：0x99d54
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00099d54(int param_1)

{
  char *pcVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;

  piVar8 = *(int **)(param_1 + 0xc);
  iVar11 = *(int *)(param_1 + 0x10);
  uVar13 = avio_size(iVar11);
  iVar7 = (int)((ulonglong)uVar13 >> 0x20);
  avio_rb32(iVar11);
  iVar2 = avio_rb32(iVar11);
  *piVar8 = iVar2;
  avio_rb32(iVar11);
  avio_rb32(iVar11);
  fVar3 = (float)avio_rb32(iVar11);
  av_d2q(SUB84((double)fVar3,0),piVar8 + 6,0x7fffffff);
  iVar2 = avio_rb32(iVar11);
  piVar8[5] = iVar2;
  iVar2 = avio_rb32(iVar11);
  piVar8[2] = iVar2;
  uVar4 = avio_rb32(iVar11);
  if ((iVar7 < (int)(uint)((uint)uVar13 == 0)) ||
     (uVar4 != 0 && (int)(uint)((uint)uVar13 < uVar4) <= iVar7)) {
    *(uint *)(iVar11 + 0x60) = uVar4;
    *(undefined4 *)(iVar11 + 100) = 0;
  }
  else {
    *(undefined8 *)(iVar11 + 0x60) = uVar13;
  }
  iVar2 = avio_rb32(iVar11);
  piVar8[4] = iVar2;
  avio_rb32(iVar11);
  iVar2 = avio_rb32(iVar11);
  piVar8[1] = iVar2;
  iVar2 = avio_rb32(iVar11);
  piVar8[0xc] = piVar8[2];
  piVar8[10] = piVar8[1];
  piVar8[0xb] = 0;
  piVar8[3] = iVar2;
  avio_seek(iVar11,0,piVar8[4],piVar8[4] >> 0x1f,0);
  iVar2 = avio_rb32(iVar11);
  piVar8[0xf] = iVar2;
  avio_read(iVar11,piVar8 + 0x10,0x10);
  iVar2 = piVar8[0xf];
  if (0 < iVar2) {
    pcVar10 = (char *)((int)piVar8 + 0x3f);
    do {
      while( true ) {
        pcVar1 = pcVar10 + 1;
        if (*pcVar1 != '\0') break;
        if (piVar8[0x14] != 0) {
          return 0;
        }
        piVar5 = (int *)avformat_new_stream(param_1,0);
        if (piVar5 == (int *)0x0) {
          return 0xfffffff4;
        }
        avpriv_set_pts_info(piVar5,0x40,piVar8[7],piVar8[6]);
        iVar2 = piVar5[2];
        *(undefined4 *)(iVar2 + 0x30) = 0x65;
        *(undefined4 *)(iVar2 + 0x34) = 0;
        *(undefined4 *)(iVar2 + 8) = 0;
        uVar6 = avio_rb32(iVar11);
        *(undefined4 *)(piVar5[2] + 0x78) = uVar6;
        uVar6 = avio_rb32(iVar11);
        iVar12 = *piVar8;
        iVar7 = piVar8[5];
        iVar2 = *piVar5;
        *(undefined4 *)(piVar5[2] + 0x7c) = uVar6;
        piVar5[0xe] = iVar7;
        piVar5[0xf] = 0;
        piVar5[0x10] = iVar7;
        piVar5[0x11] = 0;
        piVar8[0x14] = (int)piVar5;
        piVar8[0xd] = iVar2;
        if (iVar12 == 0x11000) {
          avio_rb32(iVar11);
        }
        iVar2 = piVar8[0xf];
LAB_00099eb0:
        pcVar9 = pcVar10 + (-0x3e - (int)piVar8);
        pcVar10 = pcVar1;
        if (iVar2 <= (int)pcVar9) {
          return 0;
        }
      }
      if (*pcVar1 != '\x01') goto LAB_00099eb0;
      if (piVar8[0x15] != 0) {
        return 0;
      }
      piVar5 = (int *)avformat_new_stream(param_1);
      if (piVar5 == (int *)0x0) {
        return 0xfffffff4;
      }
      iVar2 = piVar5[2];
      pcVar9 = pcVar10 + (-0x3e - (int)piVar8);
      *(undefined4 *)(iVar2 + 8) = 1;
      *(undefined4 *)(iVar2 + 0x34) = 0;
      *(undefined4 *)(iVar2 + 0x30) = 0x11012;
      uVar6 = avio_rb32(iVar11);
      *(undefined4 *)(piVar5[2] + 0x1a0) = uVar6;
      uVar6 = avio_rb32(iVar11);
      *(undefined4 *)(piVar5[2] + 0x19c) = uVar6;
      avpriv_set_pts_info(piVar5,0x40,1);
      iVar2 = piVar8[0xf];
      iVar7 = *piVar5;
      piVar8[0x15] = 1;
      piVar8[0xe] = iVar7;
      pcVar10 = pcVar1;
    } while ((int)pcVar9 < iVar2);
  }
  return 0;
}
