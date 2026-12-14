// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0028e468
// 地址：0x28e468
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_0028e468(uint param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;

  if (param_1 - 0x1c < 5) {
    return 1;
  }
  bVar3 = 0x4b < param_1;
  bVar1 = param_1 == 0x4c;
  if (!bVar1) {
    bVar3 = param_1 != 0x4e;
  }
  bVar2 = param_1 == 0x4f;
  if (!bVar3 || (bVar1 || bVar2)) {
    param_1 = 1;
  }
  if (bVar3 && (!bVar1 && !bVar2)) {
    param_1 = 0;
  }
  return param_1;
}
