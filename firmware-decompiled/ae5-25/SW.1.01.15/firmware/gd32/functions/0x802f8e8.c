// 功能：功能未能确认；比较旧状态与传入模式，必要时先提交模式请求，再写入当前状态。涉及地址 0x20000220。
// 名称：FUN_0802f8e8
// 地址：0x802f8e8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802f8e8(undefined4 param_1,int param_2)

{
  if ((DAT_20000220 != '\x03') && (param_2 == 0)) {
    FUN_0802f824(param_1,2);
  }
  DAT_20000220 = (char)param_2;
  return;
}
