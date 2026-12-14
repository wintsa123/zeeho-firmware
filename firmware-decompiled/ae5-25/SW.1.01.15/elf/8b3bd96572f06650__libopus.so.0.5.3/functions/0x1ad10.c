// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ad10
// 地址：0x1ad10
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001ad10(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0x1f - LZCOUNT(param_1) >> 1;
  uVar2 = 1 << (uVar4 & 0xff);
  iVar1 = 0;
  do {
    uVar3 = uVar2 + iVar1 * 2 << (uVar4 & 0xff);
    if (uVar3 <= param_1) {
      iVar1 = iVar1 + uVar2;
      param_1 = param_1 - uVar3;
    }
    uVar4 = uVar4 - 1;
    uVar2 = uVar2 >> 1;
  } while (-1 < (int)uVar4);
  return;
}
