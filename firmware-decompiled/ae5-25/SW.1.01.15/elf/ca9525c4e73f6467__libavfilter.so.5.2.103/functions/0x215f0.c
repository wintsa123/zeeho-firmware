// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040504、FUN_00040574，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000215f0
// 地址：0x215f0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

uint FUN_000215f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x2c);
  uVar1 = FUN_00040504(iVar2 + 0x14,*(undefined4 *)(iVar2 + 0x10),param_1,param_4,param_4);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_00040574(iVar2 + 8,0,*(undefined4 *)(iVar2 + 4),param_1);
    uVar1 = uVar1 & (int)uVar1 >> 0x1f;
  }
  return uVar1;
}
