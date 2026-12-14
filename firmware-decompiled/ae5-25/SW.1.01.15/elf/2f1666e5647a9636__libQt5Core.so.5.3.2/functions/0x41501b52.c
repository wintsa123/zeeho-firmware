// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new，根据条件分支处理。
// 名称：FUN_41501b52
// 地址：0x41501b52
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41501b52(undefined4 *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = operator_new(0xc);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
  }
  else {
    puVar1 = operator_new(0xc);
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
  }
  return;
}
