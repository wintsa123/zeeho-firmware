// 功能：对指针槽中的对象调用内部清理函数 FUN_004ebafe：仅当参数及其指向对象非空时执行，用于释放 OpenSSL 辅助结构。
// 名称：FUN_004ebbc0
// 地址：0x4ebbc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004ebbc0(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    FUN_004ebafe(*param_1);
  }
  return;
}
