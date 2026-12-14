// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001fa5c
// 地址：0x1fa5c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

byte * FUN_0001fa5c(byte *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;

  uVar2 = (uint)*param_1;
  if (uVar2 == 0) {
    return (byte *)0x0;
  }
  pbVar1 = (byte *)0x0;
  do {
    if (uVar2 == param_2) {
      pbVar1 = param_1;
    }
    param_1 = param_1 + 1;
    uVar2 = (uint)*param_1;
  } while (uVar2 != 0);
  return pbVar1;
}
