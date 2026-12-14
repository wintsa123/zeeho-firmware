// 功能：清除第二组编号 4 的电源请求，状态为 2 时调用 0x803f2f8 执行 SoC 断电处理。
// 名称：FUN_0803f394
// 地址：0x803f394
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803f394(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803f9dc(4,0,param_3,param_4,param_4);
  if (DAT_2000e4ec == '\x02') {
    FUN_0803f2f8();
  }
  return;
}
