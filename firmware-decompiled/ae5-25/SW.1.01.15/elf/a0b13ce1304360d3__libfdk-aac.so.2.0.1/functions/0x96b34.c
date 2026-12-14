// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000a4904，操作全局量 DAT_000c6a70，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00096b34
// 地址：0x96b34
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00096b34(uint *param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint local_1c;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0xffffff9d;
  }
  else if (param_1[5] < param_2) {
    uVar1 = 0xffffff9e;
  }
  else {
    uVar5 = (param_1[9] * param_2) / 1000;
    if (uVar5 == 0) {
      iVar7 = 0x7fffffff;
    }
    else {
      iVar6 = LZCOUNT(uVar5 + 1);
      uVar3 = uVar5 + 1 << (iVar6 - 1U & 0xff);
      uVar2 = (uVar3 & 0x3fffffff) >> 0x17;
      iVar6 = iVar6 + 1;
      uVar3 = uVar3 & 0x7fffff;
      iVar7 = *(int *)(&DAT_000c6a70 + (uVar2 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar2 * 4);
      uVar4 = *(int *)(&DAT_000c6a70 + uVar2 * 4) +
              (int)((ulonglong)((longlong)iVar7 * (longlong)(int)(uVar3 * 0x100)) >> 0x20) * 2;
      if (uVar3 != 0) {
        uVar4 = (uint)((longlong)
                       ((int)((ulonglong)
                              ((longlong)(int)(uVar3 * 0x100) *
                              (longlong)(int)(uVar3 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                       (longlong)
                       (iVar7 - (*(int *)(&DAT_000c6a70 + (uVar2 + 2) * 4) -
                                *(int *)(&DAT_000c6a70 + (uVar2 + 1) * 4))) +
                       ((ulonglong)uVar4 << 0x20) >> 0x20);
      }
      if (iVar6 * -0x80000000 < 0) {
        uVar4 = (int)((ulonglong)((longlong)(int)uVar4 * 0x5a827999) >> 0x20) << 2;
      }
      iVar7 = (int)((ulonglong)((longlong)(int)uVar4 * (longlong)(int)uVar4) >> 0x20);
      iVar6 = (0xf - (iVar6 >> 1)) * 2;
      if (iVar6 != 0) {
        iVar7 = (iVar7 >> (iVar6 - 1U & 0xff)) + 1 >> 1;
      }
    }
    iVar7 = FUN_000a4904(0xcccccd0,0,iVar7,0,&local_1c);
    *param_1 = uVar5;
    param_1[3] = param_2;
    if ((int)local_1c < 1) {
      uVar5 = iVar7 >> (-local_1c & 0xff);
    }
    else {
      uVar5 = iVar7 << (local_1c & 0xff);
    }
    uVar1 = 0;
    param_1[1] = uVar5;
  }
  return uVar1;
}
