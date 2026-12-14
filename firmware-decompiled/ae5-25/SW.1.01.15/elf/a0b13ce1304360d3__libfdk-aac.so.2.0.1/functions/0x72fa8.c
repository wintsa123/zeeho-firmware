// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00072fa8
// 地址：0x72fa8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00072fa8(uint *param_1,int param_2,int param_3,int *param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;

  if (param_2 == 1) {
    if (param_5 < 1) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      puVar8 = param_1;
      do {
        uVar3 = *puVar8;
        uVar10 = puVar8[1];
        puVar8 = puVar8 + 2;
        if ((int)uVar3 < 0) {
          uVar3 = -uVar3;
        }
        if ((int)uVar10 < 0) {
          uVar10 = -uVar10;
        }
        uVar4 = uVar4 | uVar3 | uVar10;
      } while (param_1 + param_5 * 2 != puVar8);
    }
    if (-1 < LZCOUNT(uVar4) + -1) {
      param_3 = param_3 - (LZCOUNT(uVar4) + -1);
    }
  }
  iVar7 = param_3;
  if (0x1e < param_3) {
    iVar7 = 0x1f;
  }
  *param_4 = (param_3 + 1) * 2;
  if (iVar7 < -0x1f) {
    iVar7 = -0x1f;
  }
  if (param_3 < 0) {
    if (param_5 < 1) {
      return 0;
    }
    iVar2 = 0;
    puVar8 = param_1 + param_5 * 2;
    iVar9 = 0;
    do {
      uVar4 = *param_1;
      puVar1 = param_1 + 1;
      param_1 = param_1 + 2;
      iVar5 = uVar4 << (-iVar7 & 0xffU);
      iVar6 = *puVar1 << (-iVar7 & 0xffU);
      iVar9 = iVar9 + (int)((ulonglong)((longlong)iVar5 * (longlong)iVar5) >> 0x20);
      iVar2 = iVar2 + (int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20);
    } while (puVar8 != param_1);
  }
  else {
    if (param_5 < 1) {
      return 0;
    }
    iVar2 = 0;
    puVar8 = param_1 + param_5 * 2;
    iVar9 = 0;
    do {
      uVar4 = *param_1;
      puVar1 = param_1 + 1;
      param_1 = param_1 + 2;
      iVar9 = iVar9 + ((int)((ulonglong)((longlong)(int)uVar4 * (longlong)(int)uVar4) >> 0x20) >>
                      (iVar7 << 1 & 0xffU));
      iVar2 = iVar2 + ((int)((ulonglong)((longlong)(int)*puVar1 * (longlong)(int)*puVar1) >> 0x20)
                      >> (iVar7 << 1 & 0xffU));
    } while (puVar8 != param_1);
  }
  return (iVar2 >> 1) + (iVar9 >> 1);
}
