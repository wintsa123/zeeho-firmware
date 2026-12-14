// 功能：实现 ecQueue_destroy_complete：清理、释放相关资源或注销对象；调用 ecQueue_flush_complete、pthread_mutex_destroy、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ecQueue_destroy_complete
// 地址：0x1702fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ecQueue_destroy_complete(void *param_1)

{
  int iVar1;

  iVar1 = ecQueue_flush_complete();
  if (iVar1 != -1) {
    pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x14));
    free(param_1);
  }
  return iVar1;
}
