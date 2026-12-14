// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002f0fa0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002f105c
// 地址：0x2f105c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002f105c(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  piVar3 = (int *)(param_1 + -4);
  uVar1 = 0x10000;
  uVar4 = 10;
  do {
    piVar3 = piVar3 + 1;
    uVar1 = uVar1 * (0x1000000 - *piVar3 * *piVar3 >> 0xc) >> 0xc;
    if (uVar1 == 0) {
      return 0;
    }
    for (; uVar1 < 0x4000; uVar1 = uVar1 << 2) {
      uVar4 = uVar4 + 1;
    }
  } while ((int *)(param_1 + 0x24) != piVar3);
  iVar2 = FUN_002f0fa0();
  return iVar2 >> (uVar4 & 0xff);
}
