// 功能：实现 xmlXPathRoundFunction：处理相关业务逻辑；调用 xmlXPathNumberFunction、NAN、FUN_00059130、fmod、VectorSignedToFloat，操作全局量 DAT_000d71ec、DAT_000d71e8，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathRoundFunction
// 地址：0x5f9ac
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathRoundFunction(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint in_fpscr;
  uint uVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  double dVar5;
  double dVar6;
  double dVar7;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 1) {
    if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 3)) {
      xmlXPathNumberFunction();
    }
    piVar3 = *(int **)(param_1 + 0x10);
    if ((piVar3 != (int *)0x0) && (*piVar3 == 3)) {
      dVar6 = *(double *)(piVar3 + 4);
      uVar4 = in_fpscr & 0xfffffff;
      if (NAN(dVar6)) {
        return;
      }
      iVar1 = FUN_00059130(SUB84(dVar6,0));
      if (iVar1 == 1) {
        return;
      }
      if (iVar1 == -1) {
        return;
      }
      uVar4 = uVar4 & 0xfffffff;
      if (dVar6 == 0.0) {
        return;
      }
      dVar6 = fmod((double)CONCAT44(extraout_s1,extraout_s0),2147483647.0);
      iVar1 = *(int *)(param_1 + 0x10);
      dVar7 = *(double *)(iVar1 + 0x10);
      dVar5 = (double)VectorSignedToFloat((int)(longlong)dVar6,
                                          (byte)((uVar4 & 0xfffffff) >> 0x16) & 3);
      dVar5 = (dVar7 - dVar6) + dVar5;
      if (0.0 <= dVar7) {
        if (dVar5 + 0.5 <= dVar7) {
          dVar5 = dVar5 + 1.0;
        }
        *(double *)(iVar1 + 0x10) = dVar5;
        return;
      }
      if (dVar7 < dVar5 - 0.5) {
        dVar5 = dVar5 - 1.0;
      }
      *(double *)(iVar1 + 0x10) = dVar5;
      uVar2 = DAT_000d71ec;
      if (dVar5 == 0.0) {
        *(undefined4 *)(iVar1 + 0x10) = DAT_000d71e8;
        *(undefined4 *)(iVar1 + 0x14) = uVar2;
        return;
      }
      return;
    }
    uVar2 = 0xb;
  }
  else {
    uVar2 = 0xc;
  }
  xmlXPathErr(param_1,uVar2);
  return;
}
