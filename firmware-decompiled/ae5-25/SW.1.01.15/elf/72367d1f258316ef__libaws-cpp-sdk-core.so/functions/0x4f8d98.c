// 功能：关闭套接字文件描述符：param_1 非空且 *param_1 不等于 -1 时调用 close 关闭，最终返回 0。
// 名称：FUN_004f8d98
// 地址：0x4f8d98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f8d98(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != -1)) {
    close(*param_1);
  }
  return 0;
}
