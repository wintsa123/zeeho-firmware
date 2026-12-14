// 功能：实现 DirectResultTypeUnregister：清理、释放相关资源或注销对象；调用 direct_mutex_lock、direct_hash_remove、direct_mutex_unlock，操作全局量 DAT_000356d8、DAT_0003548c，根据条件分支处理，读写参数对象字段。
// 名称：DirectResultTypeUnregister
// 地址：0x1a55c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int DirectResultTypeUnregister(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;

  iVar1 = direct_mutex_lock(&DAT_000356d8);
  if (iVar1 == 0) {
    iVar2 = *(int *)(param_1 + 4) + -1;
    *(int *)(param_1 + 4) = iVar2;
    if (iVar2 == 0) {
      iVar1 = direct_hash_remove(&DAT_0003548c,*(undefined4 *)(param_1 + 8),extraout_r2,0,param_4);
    }
    direct_mutex_unlock(&DAT_000356d8);
  }
  return iVar1;
}
