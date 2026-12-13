// 功能：功能未能确认；可见对 mutex_lock、smpboot_destroy_threads 的调用。
// 名称：smpboot_unregister_percpu_thread
// 地址：0xc0431d5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void smpboot_unregister_percpu_thread(int param_1)

{
  int iVar1;
  int *piVar2;

  mutex_lock(&DAT_c0809284);
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = *(int **)(param_1 + 8);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 4) = 0x100;
  *(undefined4 *)(param_1 + 8) = 0x200;
  smpboot_destroy_threads(param_1);
  mutex_unlock(&DAT_c0809284);
  return;
}
