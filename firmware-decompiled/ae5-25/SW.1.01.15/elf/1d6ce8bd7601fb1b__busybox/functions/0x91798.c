// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d0ac，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00091798
// 地址：0x91798
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00091798(undefined4 *param_1)

{
  uint uVar1;
  byte *pbVar2;

  pbVar2 = (byte *)*param_1;
  *param_1 = pbVar2 + 1;
  uVar1 = (uint)*pbVar2;
  if ((((uVar1 == 0x5c) && (uVar1 = FUN_0001d0ac(), uVar1 == 0x5c)) &&
      (pbVar2 + 1 == (byte *)*param_1)) && (uVar1 = (uint)pbVar2[1], uVar1 != 0)) {
    *param_1 = pbVar2 + 2;
  }
  return uVar1;
}
