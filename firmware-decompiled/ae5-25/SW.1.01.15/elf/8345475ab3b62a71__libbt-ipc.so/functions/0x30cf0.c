// 功能：通过过程链接表转发对 MMU_Init 的调用。
// 名称：MMU_Init
// 地址：0x30cf0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void MMU_Init(void)

{
  MMU_Init();
  return;
}
