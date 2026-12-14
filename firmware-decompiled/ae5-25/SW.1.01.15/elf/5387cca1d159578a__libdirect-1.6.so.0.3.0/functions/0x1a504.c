// 功能：实现 DirectResultTypeRegister：初始化、分配或创建对象并建立所需关联；调用 direct_mutex_lock、direct_hash_lookup、direct_hash_insert、direct_mutex_unlock，操作全局量 DAT_000356d8、DAT_0003548c，根据条件分支处理，读写参数对象字段。
// 名称：DirectResultTypeRegister
// 地址：0x1a504
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int DirectResultTypeRegister(int param_1)

{
  int iVar1;

  iVar1 = direct_mutex_lock(&DAT_000356d8);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = direct_hash_lookup(&DAT_0003548c,*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    iVar1 = direct_hash_insert(&DAT_0003548c,*(undefined4 *)(param_1 + 8),param_1);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = 1;
    }
  }
  else {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    iVar1 = 0;
  }
  direct_mutex_unlock(&DAT_000356d8);
  return iVar1;
}
