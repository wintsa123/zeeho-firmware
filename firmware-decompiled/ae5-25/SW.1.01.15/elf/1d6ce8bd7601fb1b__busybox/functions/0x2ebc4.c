// 功能：功能未能确认；函数体调用了 FUN_000902be。
// 名称：FUN_0002ebc4
// 地址：0x2ebc4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002ebc4(char *param_1)

{
  if (*param_1 == '-') {
    param_1 = param_1 + 1;
  }
  else if (*param_1 == '+') {
    param_1 = param_1 + 1;
    DAT_000d9228._0_1_ = 1;
  }
  FUN_000902be(param_1,&DAT_000a2e3c);
  return;
}
