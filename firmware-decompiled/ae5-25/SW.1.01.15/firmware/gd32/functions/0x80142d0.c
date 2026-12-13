// 功能：功能未能确认；校验诊断模块就绪和通道编号，转交 0x8015cc0 并返回结果。调用方含 0x80179e8。
// 名称：FUN_080142d0
// 地址：0x80142d0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080142d0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (DAT_20000878 == '\x01') {
    uVar1 = 1;
    if (param_1 < 2) {
      uVar1 = FUN_08015cc0(param_1,param_2,param_3,0,param_4);
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
