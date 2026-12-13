// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x2c 处的操作。
// 名称：FUN_00147130
// 地址：0x147130
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00147130(int param_1,int param_2)

{
  if (param_2 == 0) {
    param_2 = 0x10;
  }
  else if ((param_2 - 8U & 0xfffffff7) != 0) {
    return 0;
  }
  *(int *)(param_1 + 0x2c) = param_2;
  return 1;
}
