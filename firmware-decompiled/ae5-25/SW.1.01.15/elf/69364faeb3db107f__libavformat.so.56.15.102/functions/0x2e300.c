// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x48 处的操作。
// 名称：FUN_0002e300
// 地址：0x2e300
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0002e300(int param_1,int param_2,undefined4 param_3)

{
  *(int *)(param_1 + 0x48) = param_2;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x40) = param_3;
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0xc);
  }
  return;
}
