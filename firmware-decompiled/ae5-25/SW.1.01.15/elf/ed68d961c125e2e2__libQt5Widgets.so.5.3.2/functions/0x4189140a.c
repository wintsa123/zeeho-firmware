// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new，根据条件分支处理。
// 名称：FUN_4189140a
// 地址：0x4189140a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189140a(undefined4 *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = operator_new(4);
    *puVar1 = 0;
  }
  else {
    puVar1 = operator_new(4);
    *puVar1 = *param_1;
  }
  return;
}
