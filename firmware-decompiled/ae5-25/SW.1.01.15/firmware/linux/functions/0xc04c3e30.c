// 功能：功能未能确认；可见对 task_active_pid_ns、mount_ns 的调用。
// 名称：proc_mount
// 地址：0xc04c3e30
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_mount(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (param_2 << 9 < 0) {
    iVar2 = 0;
    iVar1 = param_4;
  }
  else {
    iVar1 = task_active_pid_ns(*(undefined4 *)(((uint)&uStack_20 & 0xffffe000) + 0xc),param_2,
                               param_3);
    iVar2 = param_4;
  }
  uStack_1c = 0xc04c3d4d;
  uStack_20 = *(undefined4 *)(iVar1 + 0x3c);
  mount_ns(param_1,param_2,iVar2,iVar1);
  return;
}
