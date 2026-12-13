// 功能：调用 free 释放堆内存。
// 名称：FUN_0002eab8
// 地址：0x2eab8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002eab8(void *param_1)

{
  FUN_0002ea98();
  free(param_1);
  return 0;
}
