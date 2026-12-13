// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：task_cgroup_path
// 地址：0xc0458198
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 task_cgroup_path(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_14;

  uStack_14 = 1;
  mutex_lock(&DAT_c08175d8);
  disableIRQinterrupts();
  iVar1 = idr_get_next(0xc08410b0,&uStack_14);
  if (iVar1 == 0) {
    uVar2 = strlcpy(param_2,&DAT_c0757da8,param_3);
  }
  else {
    uVar2 = cset_cgroup_from_root(*(undefined4 *)(param_1 + 0x418),iVar1);
    uVar2 = cgroup_path_ns_locked(uVar2,param_2,param_3,&DAT_c08175f4);
  }
  enableIRQinterrupts();
  mutex_unlock(&DAT_c08175d8);
  return uVar2;
}
