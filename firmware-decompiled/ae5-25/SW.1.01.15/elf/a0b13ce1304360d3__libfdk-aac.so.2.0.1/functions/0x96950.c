// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000a4904，操作全局量 DAT_000c6a70，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00096950
// 地址：0x96950
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00096950(uint *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint local_24;

  if (param_1 == (uint *)0x0) {
    uVar2 = 0xffffff9d;
  }
  else if (param_1[10] < param_2) {
    uVar2 = 0xffffff9e;
  }
  else {
    uVar7 = (param_1[3] * param_2) / 1000;
    uVar8 = (param_1[4] * param_2) / 1000;
    if (uVar7 == 0) {
      iVar10 = 0x7fffffff;
    }
    else {
      iVar6 = LZCOUNT(uVar7 + 1);
      uVar3 = uVar7 + 1 << (iVar6 - 1U & 0xff);
      uVar1 = (uVar3 & 0x3fffffff) >> 0x17;
      iVar6 = iVar6 + 1;
      uVar3 = uVar3 & 0x7fffff;
      iVar10 = *(int *)(&DAT_000c6a70 + (uVar1 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar1 * 4);
      uVar4 = *(int *)(&DAT_000c6a70 + uVar1 * 4) +
              (int)((ulonglong)((longlong)iVar10 * (longlong)(int)(uVar3 * 0x100)) >> 0x20) * 2;
      if (uVar3 != 0) {
        uVar4 = (uint)((longlong)
                       ((int)((ulonglong)
                              ((longlong)(int)(uVar3 * 0x100) *
                              (longlong)(int)(uVar3 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                       (longlong)
                       (iVar10 - (*(int *)(&DAT_000c6a70 + (uVar1 + 2) * 4) -
                                 *(int *)(&DAT_000c6a70 + (uVar1 + 1) * 4))) +
                       ((ulonglong)uVar4 << 0x20) >> 0x20);
      }
      if (iVar6 * -0x80000000 < 0) {
        uVar4 = (int)((ulonglong)((longlong)(int)uVar4 * 0x5a827999) >> 0x20) << 2;
      }
      iVar10 = (int)((ulonglong)((longlong)(int)uVar4 * (longlong)(int)uVar4) >> 0x20);
      iVar6 = (0xf - (iVar6 >> 1)) * 2;
      if (iVar6 != 0) {
        iVar10 = (iVar10 >> (iVar6 - 1U & 0xff)) + 1 >> 1;
      }
    }
    iVar10 = FUN_000a4904(0xcccccd0,0,iVar10,0,&local_24);
    iVar6 = uVar8 + 1;
    iVar5 = 0x7fffffff;
    if ((int)local_24 < 1) {
      uVar3 = iVar10 >> (-local_24 & 0xff);
    }
    else {
      uVar3 = iVar10 << (local_24 & 0xff);
    }
    if (uVar8 != 0) {
      iVar9 = LZCOUNT(iVar6);
      uVar8 = iVar6 << (iVar9 - 1U & 0xff);
      uVar1 = (uVar8 & 0x3fffffff) >> 0x17;
      iVar9 = iVar9 + 1;
      uVar8 = uVar8 & 0x7fffff;
      iVar10 = *(int *)(&DAT_000c6a70 + (uVar1 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar1 * 4);
      uVar4 = *(int *)(&DAT_000c6a70 + uVar1 * 4) +
              (int)((ulonglong)((longlong)iVar10 * (longlong)(int)(uVar8 * 0x100)) >> 0x20) * 2;
      if (uVar8 != 0) {
        uVar4 = (uint)((longlong)
                       ((int)((ulonglong)
                              ((longlong)(int)(uVar8 * 0x100) *
                              (longlong)(int)(uVar8 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                       (longlong)
                       (iVar10 - (*(int *)(&DAT_000c6a70 + (uVar1 + 2) * 4) -
                                 *(int *)(&DAT_000c6a70 + (uVar1 + 1) * 4))) +
                       ((ulonglong)uVar4 << 0x20) >> 0x20);
      }
      if (iVar9 * -0x80000000 < 0) {
        uVar4 = (int)((ulonglong)((longlong)(int)uVar4 * 0x5a827999) >> 0x20) << 2;
      }
      iVar5 = (int)((ulonglong)((longlong)(int)uVar4 * (longlong)(int)uVar4) >> 0x20);
      iVar10 = (0xf - (iVar9 >> 1)) * 2;
      if (iVar10 != 0) {
        iVar5 = (iVar5 >> (iVar10 - 1U & 0xff)) + 1 >> 1;
      }
    }
    iVar10 = FUN_000a4904(0xcccccd0,0,iVar5,0,&local_24);
    *param_1 = uVar7;
    param_1[9] = param_2;
    if ((int)local_24 < 1) {
      uVar7 = iVar10 >> (-local_24 & 0xff);
    }
    else {
      uVar7 = iVar10 << (local_24 & 0xff);
    }
    uVar2 = 0;
    param_1[1] = uVar3;
    param_1[2] = uVar7;
  }
  return uVar2;
}
