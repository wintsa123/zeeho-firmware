// 功能：实现 _dl_deallocate_tls：处理相关业务逻辑；调用 free，根据条件分支处理，包含循环遍历。
// 名称：_dl_deallocate_tls
// 地址：0x4100d484
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void _dl_deallocate_tls(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = *param_1;
  if (*(int *)(iVar2 + -8) != 0) {
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
      free(*(void **)(iVar2 + 4 + uVar1 * 8));
    } while (uVar1 < *(uint *)(iVar2 + -8));
  }
  if (_rtld_global._2084_4_ != iVar2) {
    free((void *)(iVar2 + -8));
  }
  if (param_2 == 0) {
    return;
  }
  free((void *)param_1[-0x131]);
  return;
}
