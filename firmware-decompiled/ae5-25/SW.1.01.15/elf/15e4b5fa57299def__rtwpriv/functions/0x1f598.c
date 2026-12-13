// 功能：功能未能确认；检查函数指针 DAT_0003ef28 是否为空。
// 名称：FUN_0001f598
// 地址：0x1f598
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0001f598(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_0003ef28 == (code *)0x0) {
    FUN_0001f57c(0,param_1,0,param_4);
    return;
  }
  (*DAT_0003ef28)(0);
  return;
}
