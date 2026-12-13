// 功能：功能未能确认；可见对 pthread_exit 的调用。
// 名称：GL_TaskSelfDelete
// 地址：0x12b7c
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void GL_TaskSelfDelete(void)

{
                    /* WARNING: Subroutine does not return */
  pthread_exit((void *)0x0);
}
