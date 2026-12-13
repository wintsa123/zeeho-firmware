// 功能：通过过程链接表转发对 HAL_Init 的调用。
// 名称：HAL_Init
// 地址：0x30368
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void HAL_Init(void)

{
  HAL_Init();
  return;
}
