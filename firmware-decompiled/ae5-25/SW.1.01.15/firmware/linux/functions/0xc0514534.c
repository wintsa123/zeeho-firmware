// 功能：功能未能确认；可见对 complete 的调用。
// 名称：cryptodev_complete
// 地址：0xc0514534
// 组件：Linux
// 反编译器：Ghidra 12.2

void cryptodev_complete(int param_1,int param_2)

{
  if (param_2 == -0x73) {
    return;
  }
  *(int *)(*(int *)(param_1 + 0xc) + 0xc) = param_2;
  complete();
  return;
}
