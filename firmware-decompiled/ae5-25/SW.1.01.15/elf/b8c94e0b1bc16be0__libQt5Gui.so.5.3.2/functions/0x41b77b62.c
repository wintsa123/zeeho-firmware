// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_41af9558、FUN_41ad8038、FUN_41b79aa8、NAN，操作全局量 DAT_41bef378、DAT_41bef374，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41b77b62
// 地址：0x41b77b62
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41b77b62(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint in_fpscr;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  double dVar11;
  float local_28;
  int local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_20 = (undefined4)unaff_d8;
  uStack_1c = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uStack_18 = (undefined4)unaff_d9;
  uStack_14 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar5 = *(uint *)(param_1 + 0x24);
  if (uVar5 == param_2) {
    return *(float *)(param_1 + 0x1c);
  }
  if (param_2 == 1) {
    VectorSignedToFloat(*(undefined4 *)(param_1 + 0x10),(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
    return fVar8;
  }
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0x1e) {
    switch(param_2) {
    case 0:
      fVar8 = (float)(&DAT_41bef378)[iVar2 * 10];
      break;
    case 1:
      VectorSignedToFloat((&DAT_41bef374)[iVar2 * 10],(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = (float)VectorSignedToFloat((&DAT_41bef370)[iVar2 * 10],(byte)(in_fpscr >> 0x16) & 3);
      return fVar8;
    case 2:
      fVar8 = (float)(&DAT_41bef380)[iVar2 * 10];
      break;
    case 3:
    case 4:
    case 5:
      fVar8 = (float)(&DAT_41bef370)[iVar2 * 10];
      iVar6 = (&DAT_41bef374)[iVar2 * 10];
      local_28 = fVar8;
      local_24 = iVar6;
      uStack_18 = uStack_1c;
      uStack_1c = uStack_20;
      iVar2 = FUN_41af9558(&local_28);
      if (iVar2 == 0) {
        fVar8 = -1.0;
      }
      else {
        fVar10 = *(float *)(&DAT_41bd16cc + param_2 * 4);
        fVar8 = (float)VectorSignedToFloat((int)fVar8 * 100,(byte)(in_fpscr >> 0x16) & 3);
        uVar3 = FUN_41ad8038(fVar8 / fVar10);
        fVar8 = (float)VectorSignedToFloat(iVar6 * 100,(byte)(in_fpscr >> 0x16) & 3);
        uVar4 = FUN_41ad8038(fVar8 / fVar10);
        dVar11 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
        fVar8 = (float)(dVar11 / 100.0);
        VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      }
      return fVar8;
    default:
      return -1.0;
    }
    return fVar8;
  }
  iVar2 = FUN_41b79aa8(param_1 + 0x1c);
  if (iVar2 == 0) {
    fVar8 = -1.0;
  }
  else {
    fVar8 = *(float *)(param_1 + 0x1c);
    fVar10 = *(float *)(param_1 + 0x20);
    if (NAN(fVar8)) {
      fVar9 = -fVar8;
    }
    else {
      fVar9 = fVar8;
    }
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 == 1e-05) << 0x1e;
    uVar7 = uVar1 | (uint)(1e-05 <= fVar9) << 0x1d;
    if (!(bool)((byte)(uVar7 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
      if (NAN(fVar10)) {
        fVar9 = -fVar10;
      }
      else {
        fVar9 = fVar10;
      }
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 == 1e-05) << 0x1e;
      uVar7 = uVar1 | (uint)(1e-05 <= fVar9) << 0x1d;
      if (!(bool)((byte)(uVar7 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
        return fVar8;
      }
    }
    if (uVar5 != 1) {
      if (uVar5 < 6) {
        fVar9 = *(float *)(&DAT_41bd16cc + uVar5 * 4);
      }
      else {
        fVar9 = 1.0;
      }
      fVar8 = fVar8 * fVar9;
      fVar10 = fVar10 * fVar9;
    }
    if (param_2 < 6) {
      fVar9 = *(float *)(&DAT_41bd16cc + param_2 * 4);
    }
    else {
      fVar9 = 1.0;
    }
    uVar3 = FUN_41ad8038((fVar8 * 100.0) / fVar9);
    uVar4 = FUN_41ad8038((fVar10 * 100.0) / fVar9);
    dVar11 = (double)VectorSignedToFloat(uVar3,(byte)(uVar7 >> 0x16) & 3);
    VectorSignedToFloat(uVar4,(byte)(uVar7 >> 0x16) & 3);
    fVar8 = (float)(dVar11 / 100.0);
  }
  return fVar8;
}
