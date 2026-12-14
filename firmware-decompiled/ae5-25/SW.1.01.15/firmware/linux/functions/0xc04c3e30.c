// 功能：proc_mount：挂载 proc 文件系统；判断是否为内核挂载（MS_KERNMOUNT），选择目标 pid namespace 并取 proc_fill_super 作为挂载回调，调用 mount_ns 完成 proc 实例挂载。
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
