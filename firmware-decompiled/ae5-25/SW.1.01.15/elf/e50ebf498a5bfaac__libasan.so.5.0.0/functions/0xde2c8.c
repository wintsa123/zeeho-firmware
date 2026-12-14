// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000de25c、FUN_000e2b10、FUN_000e29fc，读写参数对象字段。
// 名称：FUN_000de2c8
// 地址：0xde2c8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000de2c8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6)

{
  undefined4 uVar1;

  FUN_000de25c();
  uVar1 = FUN_000e2b10(param_2);
  param_1[1] = param_3;
  param_1[3] = param_4;
  *param_1 = uVar1;
  FUN_000e29fc(param_1 + 4,param_5,0x10);
  *(undefined1 *)(param_1 + 8) = param_6;
  return;
}
