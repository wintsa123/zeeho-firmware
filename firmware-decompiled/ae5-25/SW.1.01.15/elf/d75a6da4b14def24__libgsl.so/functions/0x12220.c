// 功能：功能未能确认；可见对 pthread_exit 的调用。
// 名称：GL_TaskSelfDelete
// 地址：0x12220
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

void GL_TaskSelfDelete(void)

{
                    /* WARNING: Subroutine does not return */
  pthread_exit((void *)0x0);
}
