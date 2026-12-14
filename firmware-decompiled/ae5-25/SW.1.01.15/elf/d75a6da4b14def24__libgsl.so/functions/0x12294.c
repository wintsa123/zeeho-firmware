// 功能：实现 GL_CurrentTask：处理相关业务逻辑；操作全局量 LAB_00011374、DAT_000230f8。
// 名称：GL_CurrentTask
// 地址：0x12294
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

void GL_CurrentTask(void)

{
  (*(code *)&LAB_00011374)(DAT_000230f8);
  return;
}
