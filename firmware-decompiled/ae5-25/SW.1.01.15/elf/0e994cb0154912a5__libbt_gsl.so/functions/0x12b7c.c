// 功能：实现 GL_TaskSelfDelete：清理、释放相关资源或注销对象；调用 pthread_exit。
// 名称：GL_TaskSelfDelete
// 地址：0x12b7c
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void GL_TaskSelfDelete(void)

{
                    /* WARNING: Subroutine does not return */
  pthread_exit((void *)0x0);
}
