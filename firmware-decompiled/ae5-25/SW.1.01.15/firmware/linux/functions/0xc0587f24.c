// 功能：功能未能确认；可见对 put_device 的调用。
// 名称：transport_destroy_classdev
// 地址：0xc0587f24
// 组件：Linux
// 反编译器：Ghidra 12.2

void transport_destroy_classdev(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(*(int *)(param_1 + 0x18) + 0x48) == -0x3fa781a3) {
    return;
  }
  put_device(param_3);
  return;
}
