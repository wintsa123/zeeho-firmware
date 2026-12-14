// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002294c
// 地址：0x2294c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0002294c(undefined4 *param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;

  if (param_1[1] == 0) {
    return false;
  }
  uVar1 = param_1[1] - 1;
  uVar3 = (uint)*(byte *)*param_1;
  if (uVar3 <= uVar1) {
    pbVar2 = (byte *)*param_1 + 1;
    param_1[1] = uVar1 - uVar3;
    *param_1 = pbVar2 + uVar3;
    *param_2 = pbVar2;
    *param_3 = uVar3;
  }
  return uVar3 <= uVar1;
}
