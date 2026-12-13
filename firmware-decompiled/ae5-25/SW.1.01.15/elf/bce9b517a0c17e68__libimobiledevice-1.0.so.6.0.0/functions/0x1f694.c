// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：misagent_get_status_code
// 地址：0x1f694
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 misagent_get_status_code(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 4);
}
