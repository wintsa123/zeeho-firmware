// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000a4904，操作全局量 DAT_000c6a70，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00096c3c
// 地址：0x96c3c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00096c3c(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint local_1c [2];

  if (param_1 == 0) {
    uVar2 = 0xffffff9d;
  }
  else {
    uVar5 = (uint)(*(int *)(param_1 + 0x24) * param_2) / 1000;
    iVar3 = uVar5 + 1;
    if (uVar5 == 0) {
      iVar3 = 0x7fffffff;
    }
    else {
      iVar6 = LZCOUNT(iVar3);
      uVar5 = iVar3 << (iVar6 - 1U & 0xff);
      uVar1 = (uVar5 & 0x3fffffff) >> 0x17;
      iVar6 = iVar6 + 1;
      uVar5 = uVar5 & 0x7fffff;
      iVar3 = *(int *)(&DAT_000c6a70 + (uVar1 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar1 * 4);
      uVar4 = *(int *)(&DAT_000c6a70 + uVar1 * 4) +
              (int)((ulonglong)((longlong)iVar3 * (longlong)(int)(uVar5 * 0x100)) >> 0x20) * 2;
      if (uVar5 != 0) {
        uVar4 = (uint)((longlong)
                       ((int)((ulonglong)
                              ((longlong)(int)(uVar5 * 0x100) *
                              (longlong)(int)(uVar5 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                       (longlong)
                       (iVar3 - (*(int *)(&DAT_000c6a70 + (uVar1 + 2) * 4) -
                                *(int *)(&DAT_000c6a70 + (uVar1 + 1) * 4))) +
                       ((ulonglong)uVar4 << 0x20) >> 0x20);
      }
      if (iVar6 * -0x80000000 < 0) {
        uVar4 = (int)((ulonglong)((longlong)(int)uVar4 * 0x5a827999) >> 0x20) << 2;
      }
      iVar3 = (int)((ulonglong)((longlong)(int)uVar4 * (longlong)(int)uVar4) >> 0x20);
      iVar6 = (0xf - (iVar6 >> 1)) * 2;
      if (iVar6 != 0) {
        iVar3 = (iVar3 >> (iVar6 - 1U & 0xff)) + 1 >> 1;
      }
    }
    iVar3 = FUN_000a4904(0xcccccd0,0,iVar3,0,local_1c);
    *(int *)(param_1 + 0x10) = param_2;
    if ((int)local_1c[0] < 1) {
      iVar3 = iVar3 >> (-local_1c[0] & 0xff);
    }
    else {
      iVar3 = iVar3 << (local_1c[0] & 0xff);
    }
    *(int *)(param_1 + 8) = iVar3;
    uVar2 = 0;
  }
  return uVar2;
}
