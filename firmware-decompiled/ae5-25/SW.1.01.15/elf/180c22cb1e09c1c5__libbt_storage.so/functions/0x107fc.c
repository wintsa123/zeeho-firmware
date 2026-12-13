// 功能：通过过程链接表转发对 BT_GL_SemaphoreGive 的调用。
// 名称：BT_GL_SemaphoreGive
// 地址：0x107fc
// 组件：libbt_storage.so
// 反编译器：Ghidra 12.2

void BT_GL_SemaphoreGive(void)

{
  BT_GL_SemaphoreGive();
  return;
}
