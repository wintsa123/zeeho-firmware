// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8ab8、FUN_00096650、FUN_000a4904、LZCOUNT、FUN_00096604，操作全局量 DAT_000c6a70，根据条件分支处理，返回处理结果。
// 名称：FUN_00096674
// 地址：0x96674
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint * FUN_00096674(uint param_1,uint param_2,int param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint local_2c [2];

  puVar1 = (uint *)FUN_000a8ab8(1,0x58);
  if (puVar1 != (uint *)0x0) {
    uVar8 = (param_5 * param_1) / 1000;
    uVar2 = FUN_000a8ab8(uVar8 + 1,4);
    puVar1[0xd] = uVar2;
    uVar2 = FUN_000a8ab8(param_4 * uVar8,4);
    puVar1[0xe] = uVar2;
    if (uVar2 == 0 || puVar1[0xd] == 0) {
      FUN_00096650(puVar1);
      return (uint *)0x0;
    }
    iVar3 = FUN_000a4904(0xcccccd0,0);
    if ((int)local_2c[0] < 1) {
      uVar2 = iVar3 >> (-local_2c[0] & 0xff);
    }
    else {
      uVar2 = iVar3 << (local_2c[0] & 0xff);
    }
    iVar4 = 0x7fffffff;
    uVar6 = (param_2 * param_5) / 1000;
    iVar3 = uVar6 + 1;
    if (uVar6 != 0) {
      iVar9 = LZCOUNT(iVar3);
      uVar6 = iVar3 << (iVar9 - 1U & 0xff);
      uVar7 = (uVar6 & 0x3fffffff) >> 0x17;
      iVar9 = iVar9 + 1;
      uVar6 = uVar6 & 0x7fffff;
      iVar3 = *(int *)(&DAT_000c6a70 + (uVar7 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar7 * 4);
      uVar5 = *(int *)(&DAT_000c6a70 + uVar7 * 4) +
              (int)((ulonglong)((longlong)iVar3 * (longlong)(int)(uVar6 * 0x100)) >> 0x20) * 2;
      if (uVar6 != 0) {
        uVar5 = (uint)((longlong)
                       ((int)((ulonglong)
                              ((longlong)(int)(uVar6 * 0x100) *
                              (longlong)(int)(uVar6 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                       (longlong)
                       (iVar3 - (*(int *)(&DAT_000c6a70 + (uVar7 + 2) * 4) -
                                *(int *)(&DAT_000c6a70 + (uVar7 + 1) * 4))) +
                       ((ulonglong)uVar5 << 0x20) >> 0x20);
      }
      if (iVar9 * -0x80000000 < 0) {
        uVar5 = (int)((ulonglong)((longlong)(int)uVar5 * 0x5a827999) >> 0x20) << 2;
      }
      iVar4 = (int)((ulonglong)((longlong)(int)uVar5 * (longlong)(int)uVar5) >> 0x20);
      iVar3 = (0xf - (iVar9 >> 1)) * 2;
      if (iVar3 != 0) {
        iVar4 = (iVar4 >> (iVar3 - 1U & 0xff)) + 1 >> 1;
      }
    }
    iVar3 = FUN_000a4904(0xcccccd0,0,iVar4,0,local_2c);
    puVar1[3] = param_1;
    puVar1[6] = param_3 >> 0xf;
    uVar6 = local_2c[0];
    if ((int)local_2c[0] < 1) {
      uVar6 = -local_2c[0];
    }
    puVar1[4] = param_2;
    puVar1[5] = param_1;
    *puVar1 = uVar8;
    puVar1[7] = param_4;
    puVar1[8] = param_4;
    if ((int)local_2c[0] < 1) {
      uVar8 = iVar3 >> (uVar6 & 0xff);
    }
    else {
      uVar8 = iVar3 << (uVar6 & 0xff);
    }
    puVar1[1] = uVar2;
    puVar1[2] = uVar8;
    puVar1[9] = param_5;
    puVar1[10] = param_5;
    FUN_00096604(puVar1);
  }
  return puVar1;
}
