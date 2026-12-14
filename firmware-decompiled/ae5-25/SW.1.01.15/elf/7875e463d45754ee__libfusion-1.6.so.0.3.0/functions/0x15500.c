// 功能：实现 fusion_property_destroy：清理、释放相关资源或注销对象；调用 pthread_cond_destroy、direct_mutex_deinit、__errno_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fusion_property_destroy
// 地址：0x15500
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_property_destroy(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = pthread_cond_destroy((pthread_cond_t *)(param_1 + 0x18));
  if (iVar1 == 0) {
    direct_mutex_deinit(param_1);
    return 0;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2);
  direct_mutex_deinit(param_1);
  return 0;
}
