// 功能：功能未能确认；函数体调用了 FUN_00012a36。
// 名称：FUN_000143ce
// 地址：0x143ce
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

void FUN_000143ce(int *param_1)

{
  if (*(uint *)(*param_1 + 8) < 2) {
    return;
  }
  FUN_00012a36();
  return;
}
