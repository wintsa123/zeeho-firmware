// 功能：功能未能确认；检查条件 param_1 < 0x200。
// 名称：IPC_RegFunc
// 地址：0x1119c
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

undefined4 IPC_RegFunc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 < 0x200) {
    if (*(int *)(&DAT_000220ac + param_1 * 4) == 0) {
      pthread_mutex_lock((pthread_mutex_t *)funcs_mutex);
      *(undefined4 *)(&DAT_000220ac + param_1 * 4) = param_2;
      pthread_mutex_unlock((pthread_mutex_t *)funcs_mutex);
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffff9;
    }
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}
