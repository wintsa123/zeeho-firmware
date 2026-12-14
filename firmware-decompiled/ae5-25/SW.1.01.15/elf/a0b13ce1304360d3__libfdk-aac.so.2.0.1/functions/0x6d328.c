// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_000c6a70，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006d328
// 地址：0x6d328
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0006d328(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  if (param_2 << 0x1f < 0) {
    param_2 = param_2 + 1;
    param_1 = param_1 >> 1;
  }
  *param_3 = param_2 >> 1;
  if (param_1 == 0) {
    uVar1 = 0xf;
    uVar2 = 0x7fffffff;
  }
  else {
    uVar1 = param_1 << (LZCOUNT(param_1) - 1U & 0xff);
    uVar4 = (uVar1 & 0x3fffffff) >> 0x17;
    iVar3 = LZCOUNT(param_1) + 1;
    uVar1 = uVar1 & 0x7fffff;
    iVar5 = *(int *)(&DAT_000c6a70 + (uVar4 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar4 * 4);
    uVar2 = *(int *)(&DAT_000c6a70 + uVar4 * 4) +
            (int)((ulonglong)((longlong)iVar5 * (longlong)(int)(uVar1 * 0x100)) >> 0x20) * 2;
    if (uVar1 != 0) {
      uVar2 = (uint)((longlong)
                     ((int)((ulonglong)
                            ((longlong)(int)(uVar1 * 0x100) *
                            (longlong)(int)(uVar1 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                     (longlong)
                     (iVar5 - (*(int *)(&DAT_000c6a70 + (uVar4 + 2) * 4) -
                              *(int *)(&DAT_000c6a70 + (uVar4 + 1) * 4))) +
                     ((ulonglong)uVar2 << 0x20) >> 0x20);
    }
    if (iVar3 * -0x80000000 < 0) {
      uVar2 = (int)((ulonglong)((longlong)(int)uVar2 * 0x5a827999) >> 0x20) << 2;
    }
    uVar1 = (iVar3 >> 1) - 1;
  }
  return (int)((ulonglong)((longlong)(param_1 << (uVar1 & 0xff)) * (longlong)(int)uVar2) >> 0x20) <<
         2;
}
