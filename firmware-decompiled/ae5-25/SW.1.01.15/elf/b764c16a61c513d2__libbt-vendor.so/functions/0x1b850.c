// 功能：功能未能确认；可见对 delete_profile_from_hash 的调用。
// 名称：flush_profile_hash
// 地址：0x1b850
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void flush_profile_hash(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x1c));
  piVar3 = (int *)**(int **)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 8);
  while (piVar1 = piVar3, (int *)(param_1 + 8) != piVar2) {
    delete_profile_from_hash();
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
  return;
}
