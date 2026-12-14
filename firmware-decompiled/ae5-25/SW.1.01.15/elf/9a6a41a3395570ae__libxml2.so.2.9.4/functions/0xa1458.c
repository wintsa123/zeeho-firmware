// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，操作全局量 LAB_000a1470，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a1458
// 地址：0xa1458
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000a1458(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint in_fpscr;
  double dVar6;
  double dVar7;
  double dVar8;

  pbVar4 = (byte *)*param_2;
  if ((((*pbVar4 - 0x30 & 0xff) < 10) && ((pbVar4[1] - 0x30 & 0xff) < 10)) && (pbVar4[2] == 0x3a)) {
    uVar3 = (*pbVar4 - 0x30) * 10 + (pbVar4[1] - 0x30);
    if ((int)uVar3 < 0x19) {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xc1 | (byte)((uVar3 & 0x1f) << 1);
      if ((9 < (pbVar4[3] - 0x30 & 0xff)) || (9 < (pbVar4[4] - 0x30 & 0xff))) goto LAB_000a1470;
      uVar2 = (pbVar4[3] - 0x30) * 10 + (pbVar4[4] - 0x30);
      if ((int)uVar2 < 0x3c) {
        *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfff03fff | (uVar2 & 0x3f) << 0xe;
        if (((pbVar4[5] != 0x3a) || (9 < (pbVar4[6] - 0x30 & 0xff))) ||
           (9 < (pbVar4[7] - 0x30 & 0xff))) goto LAB_000a1470;
        dVar6 = (double)VectorSignedToFloat((pbVar4[6] - 0x30) * 10 + (pbVar4[7] - 0x30),
                                            (byte)(in_fpscr >> 0x16) & 3);
        *(double *)(param_1 + 8) = dVar6;
        if (pbVar4[8] == 0x2e) {
          pbVar5 = pbVar4 + 9;
          uVar2 = pbVar4[9] - 0x30;
          if (9 < (uVar2 & 0xff)) goto LAB_000a1470;
          dVar8 = 1.0;
          do {
            dVar8 = dVar8 / 10.0;
            dVar7 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
            dVar6 = dVar6 + dVar7 * dVar8;
            *(double *)(param_1 + 8) = dVar6;
            pbVar5 = pbVar5 + 1;
            uVar2 = *pbVar5 - 0x30;
          } while ((uVar2 & 0xff) < 10);
        }
        else {
          pbVar5 = pbVar4 + 8;
        }
        if (((((uVar3 != 0x18) && (0.0 <= *(double *)(param_1 + 8))) &&
             (*(double *)(param_1 + 8) < 60.0)) ||
            (((*(uint *)(param_1 + 4) & 0xffe00) == 0x3000 && (*(double *)(param_1 + 8) == 0.0))))
           && ((((*(ushort *)(param_1 + 0x10) & 0x1fff) >> 1) + 0x347 & 0xfff) < 0x68f)) {
          *param_2 = (int)pbVar5;
          return 0;
        }
      }
    }
    uVar1 = 2;
  }
  else {
LAB_000a1470:
    uVar1 = 1;
  }
  return uVar1;
}
