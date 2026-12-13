// 功能：功能未能确认；函数体调用了 FUN_0009cc2e。
// 名称：FUN_00091720
// 地址：0x91720
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091720(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_1[3] != param_4 || param_1[2] != param_3) {
    param_1[2] = param_3;
    param_1[3] = param_4;
    FUN_0009cc2e(*param_1);
  }
  return;
}
