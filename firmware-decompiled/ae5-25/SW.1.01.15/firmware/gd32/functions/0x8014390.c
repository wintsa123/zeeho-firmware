// 功能：功能未能确认；校验诊断模块和通道，通过 0x8016110 查询当前处理状态。调用方含 0x8017dda。
// 名称：FUN_08014390
// 地址：0x8014390
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08014390(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20000878 != '\x01') {
    return 1;
  }
  if (param_1 < 2) {
    uVar1 = FUN_08016110(param_1);
    return uVar1;
  }
  return 1;
}
