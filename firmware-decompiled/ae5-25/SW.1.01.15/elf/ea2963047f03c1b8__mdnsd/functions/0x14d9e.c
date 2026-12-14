// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003dc60，操作全局量 DAT_0006414c，根据条件分支处理，返回处理结果。
// 名称：FUN_00014d9e
// 地址：0x14d9e
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_00014d9e(int param_1,uint param_2)

{
  uint uVar1;

  if (param_1 == 2) {
    uVar1 = 0x1c20;
  }
  else if (param_1 == 3) {
    if (param_2 == 0xffffffff) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x1c20;
    }
  }
  else {
    uVar1 = FUN_0003dc60(0x60000000,DAT_0006414c);
    if (param_2 <= uVar1) {
      uVar1 = param_2;
    }
    uVar1 = uVar1 + 2 + (uVar1 >> 2);
    if (uVar1 < 0xf) {
      uVar1 = 0xf;
    }
  }
  return uVar1;
}
