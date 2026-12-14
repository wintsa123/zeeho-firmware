// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031e30、FUN_0002fb48、VectorSignedToFloat、FUN_00035628、NAN，操作全局量 LAB_0001c4e6、LAB_0001c516，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c424
// 地址：0x1c424
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c424(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint in_fpscr;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined4 local_38;
  undefined4 uStack_34;

  if (*param_1 != 0) {
    FUN_00031e30(&local_38,&uStack_34);
    iVar1 = FUN_0002fb48(param_1);
    if (iVar1 != 0) {
      uVar7 = 3600000;
      uVar8 = 0;
      dVar10 = (double)VectorSignedToFloat(local_38,(byte)(in_fpscr >> 0x16) & 3);
      dVar9 = (double)VectorSignedToFloat(uStack_34,(byte)(in_fpscr >> 0x16) & 3);
      do {
        iVar6 = *(int *)(iVar1 + 4);
        iVar3 = **(int **)(iVar1 + 8);
        iVar5 = (*(int **)(iVar1 + 8))[1];
        if (iVar6 == *param_1) {
          iVar6 = 0;
        }
        uVar2 = in_fpscr;
        if (iVar3 == 0 && iVar5 == 0) {
LAB_0001c4e6:
          in_fpscr = uVar2;
          iVar1 = (*(code *)param_1[3])(param_1,iVar1,param_1[4]);
          if (iVar1 == 0) {
            uVar2 = FUN_00035628();
            uVar4 = uVar2 >> 0x1f;
            goto LAB_0001c516;
          }
        }
        else if (0 < param_1[5]) {
          dVar12 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
          dVar13 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
          dVar11 = (double)VectorSignedToFloat(param_1[5],(byte)(in_fpscr >> 0x16) & 3);
          dVar12 = (dVar9 - dVar12) / 1000.0 + (dVar10 - dVar13) * 1000.0;
          in_fpscr = in_fpscr & 0xfffffff;
          uVar4 = in_fpscr | (uint)(dVar12 < dVar11) << 0x1f;
          uVar2 = uVar4 | (uint)(NAN(dVar12) || NAN(dVar11)) << 0x1c;
          if ((byte)(uVar4 >> 0x1f) == ((byte)(uVar2 >> 0x1c) & 1)) goto LAB_0001c4e6;
          uVar8 = 1;
          dVar13 = (double)VectorSignedToFloat(uVar7,(byte)(uVar2 >> 0x16) & 3);
          if (dVar11 - dVar12 < dVar13) {
            uVar7 = (uint)(longlong)(dVar11 - dVar12);
          }
        }
        iVar1 = iVar6;
      } while (iVar6 != 0);
      uVar4 = 1;
      uVar2 = 0xffffffff;
LAB_0001c516:
      if ((uVar4 & uVar8) != 0) {
        uVar2 = uVar7;
      }
      goto LAB_0001c4fe;
    }
  }
  uVar2 = 0xffffffff;
LAB_0001c4fe:
  FUN_0001c3f8(param_1[1],uVar2);
  return 1;
}
