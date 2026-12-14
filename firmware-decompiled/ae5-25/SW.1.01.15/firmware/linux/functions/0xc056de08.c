// 功能：图形驱动系统接口对非空信号量执行 up 操作。
// 名称：gckOS_ReleaseSemaphore
// 地址：0xc056de08
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_ReleaseSemaphore(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return 0xffffffff;
  }
  up(param_2);
  return 0;
}
