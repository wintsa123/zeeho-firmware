// 功能：更新 0x2000072c 起的六个诊断使能字节之一。仅在模块就绪且编号小于 6 时保存第二参数并返回零，供 0x802e6bc 汇总。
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
