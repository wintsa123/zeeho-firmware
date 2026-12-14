// 功能：实现 afc_client_free：清理、释放相关资源或注销对象；调用 service_client_free、free、mutex_destroy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：afc_client_free
// 地址：0x1b558
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 afc_client_free(int *param_1)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (param_1[1] == 0)) {
    uVar1 = 7;
  }
  else {
    if ((param_1[10] != 0) && (*param_1 != 0)) {
      service_client_free();
      *param_1 = 0;
    }
    free((void *)param_1[1]);
    mutex_destroy((pthread_mutex_t *)(param_1 + 4));
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
