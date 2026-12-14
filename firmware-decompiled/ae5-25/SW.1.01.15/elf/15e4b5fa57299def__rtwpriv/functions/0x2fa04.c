// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000e95c、FUN_0002f95c，根据条件分支处理。
// 名称：FUN_0002fa04
// 地址：0x2fa04
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002fa04(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_0000e95c(8);
    return;
  }
  FUN_0002f95c();
  return;
}
