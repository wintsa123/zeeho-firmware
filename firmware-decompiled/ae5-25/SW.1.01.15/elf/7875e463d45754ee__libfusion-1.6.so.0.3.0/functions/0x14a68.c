// 功能：实现 fusion_skirmish_notify：处理相关业务逻辑；调用 pthread_cond_broadcast、__errno_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fusion_skirmish_notify
// 地址：0x14a68
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_skirmish_notify(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = pthread_cond_broadcast((pthread_cond_t *)(*(int *)(param_1 + 0x18) + 0x18));
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2);
  return 0;
}
