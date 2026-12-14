// 功能：实现 fusion_property_lease：处理相关业务逻辑；调用 direct_mutex_lock、pthread_cond_wait、__errno_location、errno2result、direct_mutex_unlock，操作全局量 LAB_00015432，根据条件分支处理，包含循环遍历。
// 名称：fusion_property_lease
// 地址：0x15400
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_property_lease(pthread_mutex_t *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  direct_mutex_lock();
  while (iVar2 = param_1[3].__data.__lock, iVar2 == 1) {
    while (iVar2 = pthread_cond_wait((pthread_cond_t *)(param_1 + 1),param_1), iVar2 != 0) {
      piVar1 = __errno_location();
      errno2result(*piVar1);
      iVar2 = param_1[3].__data.__lock;
      if (iVar2 != 1) goto LAB_00015432;
    }
  }
LAB_00015432:
  if (iVar2 == 2) {
    uVar3 = 0x192fa3b8;
  }
  else {
    uVar3 = 0;
    param_1[3].__data.__lock = 1;
  }
  direct_mutex_unlock(param_1);
  return uVar3;
}
