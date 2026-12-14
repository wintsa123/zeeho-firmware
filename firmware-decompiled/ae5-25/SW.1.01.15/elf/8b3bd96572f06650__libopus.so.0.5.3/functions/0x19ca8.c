// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000369b0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00019ca8
// 地址：0x19ca8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_00019ca8(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x1c) >> (param_2 & 0xff);
  iVar1 = FUN_000369b0(*(undefined4 *)(param_1 + 0x20));
  uVar3 = 1 << (param_2 & 0xff);
  iVar2 = (uVar3 - 1) - iVar1;
  if (uVar3 < iVar1 + 1U) {
    iVar2 = 0;
  }
  return iVar2;
}
