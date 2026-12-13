// 功能：功能未能确认；写入全局状态 0x2000e62c；可见移除定时器、登记一次性定时器。
// 名称：FUN_08041044
// 地址：0x8041044
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08041044(char param_1,int param_2)

{
  FUN_0802b02c();
  if (param_2 == 1) {
    DAT_2000e62c = DAT_2000e62c | 4;
    FUN_08018c4c(0x8040fb1);
    FUN_08018be4(0x8040fb1,3000);
    FUN_08040fa4(param_1 + '\x01');
  }
  return;
}
