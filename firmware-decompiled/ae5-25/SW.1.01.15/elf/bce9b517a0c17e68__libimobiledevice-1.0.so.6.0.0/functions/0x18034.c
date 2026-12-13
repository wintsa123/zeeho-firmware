// 功能：功能未能确认。
// 名称：idevice_connection_get_fd
// 地址：0x18034
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 idevice_connection_get_fd(int param_1,undefined4 *param_2)

{
  if (param_1 == 0 || param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 4) - 1U < 2) {
    *param_2 = *(undefined4 *)(param_1 + 8);
    return 0;
  }
  return 0xfffffffe;
}
