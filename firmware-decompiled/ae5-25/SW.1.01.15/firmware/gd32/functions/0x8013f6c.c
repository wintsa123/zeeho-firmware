// 功能：功能未能确认；在模块就绪且编号小于 6 时写入对应通道状态，其他情况返回 1。调用方含 0x802f7c4、0x8039574。
// 名称：FUN_08013f6c
// 地址：0x8013f6c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08013f6c(uint param_1,undefined1 param_2)

{
  if (DAT_20000738 != '\x02') {
    return 1;
  }
  if (param_1 < 6) {
    (&DAT_2000072c)[param_1] = param_2;
    return 0;
  }
  return 1;
}
