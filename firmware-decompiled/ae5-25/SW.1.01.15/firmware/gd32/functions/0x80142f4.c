// 功能：功能未能确认；检查诊断状态和通道范围，调用 0x8015d84 处理有效通道。调用方含 0x80179e8。
// 名称：FUN_080142f4
// 地址：0x80142f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080142f4(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20000878 == '\x01') {
    uVar1 = 1;
    if (param_1 < 2) {
      uVar1 = FUN_08015d84(param_1);
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
