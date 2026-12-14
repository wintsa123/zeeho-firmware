// 功能：实现 direct_thread_detach：清理、释放相关资源或注销对象；调用 pthread_detach，读写参数对象字段。
// 名称：direct_thread_detach
// 地址：0x206cc
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_thread_detach(int param_1)

{
  *(undefined1 *)(param_1 + 0x1f) = 1;
  pthread_detach(*(pthread_t *)(param_1 + 0x14));
  return;
}
