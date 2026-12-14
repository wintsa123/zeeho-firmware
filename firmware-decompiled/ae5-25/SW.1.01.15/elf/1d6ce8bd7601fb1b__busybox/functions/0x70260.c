// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009863a，操作全局量 DAT_000a750b，根据条件分支处理。
// 名称：FUN_00070260
// 地址：0x70260
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00070260(undefined4 param_1,undefined1 *param_2)

{
  if (param_2 == (undefined1 *)0x0) {
    param_2 = &DAT_000a750b;
  }
  FUN_0009863a(param_1,param_2,1);
  return;
}
