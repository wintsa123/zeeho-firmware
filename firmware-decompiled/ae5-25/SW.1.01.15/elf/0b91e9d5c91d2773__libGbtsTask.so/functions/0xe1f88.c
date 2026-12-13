// 功能：通过过程链接表转发对 md5_init 的调用。
// 名称：md5_init
// 地址：0xe1f88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void md5_init(void)

{
  md5_init();
  return;
}
