// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0008fb5e
// 地址：0x8fb5e
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008fb5e(undefined4 *param_1)

{
  byte *pbVar1;
  uint uVar2;

  uVar2 = (uint)*(byte *)*param_1;
  pbVar1 = (byte *)*param_1;
  while( true ) {
    if (pbVar1[1] < 0x21) break;
    uVar2 = (uVar2 - 0x30) * 10 + (uint)pbVar1[1];
    pbVar1 = pbVar1 + 1;
  }
  *param_1 = pbVar1 + 2;
  return uVar2 - 0x30;
}
