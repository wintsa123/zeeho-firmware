// 功能：实现 shutdown：清理、释放相关资源或注销对象；调用 android::IPCThreadState::shutdown、pthread_getspecific、IPCThreadState、operator_delete、pthread_setspecific，操作全局量 DAT_0004886d、DAT_0004886c，根据条件分支处理，返回处理结果。
// 名称：shutdown
// 地址：0x2d478
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::shutdown() */

void android::IPCThreadState::shutdown(void)

{
  IPCThreadState *this;

  DAT_0004886d = 1;
  if (DAT_0004886c != '\0') {
    this = pthread_getspecific(DAT_00048868);
    if (this != (IPCThreadState *)0x0) {
      ~IPCThreadState(this);
      operator_delete(this,0xa4);
      pthread_setspecific(DAT_00048868,(void *)0x0);
    }
    DAT_0004886c = '\0';
  }
  return;
}
