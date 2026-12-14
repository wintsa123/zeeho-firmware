// 功能：实现 AEventItem_free：清理、释放相关资源或注销对象；调用 destroyABuffer、free，根据条件分支处理，读写参数对象字段。
// 名称：AEventItem_free
// 地址：0x16f42c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void AEventItem_free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)param_1 + 4) != 0) {
    destroyABuffer();
  }
  free(param_1);
  return;
}
