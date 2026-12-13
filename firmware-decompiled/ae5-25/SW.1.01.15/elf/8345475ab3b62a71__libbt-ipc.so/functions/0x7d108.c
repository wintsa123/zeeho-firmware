// 功能：功能未能确认；检查条件 *param_1 < 0x10。
// 名称：allocExcessBits
// 地址：0x7d108
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int allocExcessBits(byte *param_1,int param_2)

{
  if (*param_1 < 0x10) {
    param_2 = param_2 + -1;
    *param_1 = *param_1 + 1;
  }
  return param_2;
}
