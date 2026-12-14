// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new，根据条件分支处理。
// 名称：FUN_415a3c84
// 地址：0x415a3c84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a3c84(undefined2 *param_1)

{
  undefined2 *puVar1;

  if (param_1 == (undefined2 *)0x0) {
    puVar1 = operator_new(2);
    *puVar1 = 0;
  }
  else {
    puVar1 = operator_new(2);
    *puVar1 = *param_1;
  }
  return;
}
