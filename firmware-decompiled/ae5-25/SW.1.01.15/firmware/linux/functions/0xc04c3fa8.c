// 功能：功能未能确认；可见对 kern_mount_data 的调用。
// 名称：pid_ns_prepare_proc
// 地址：0xc04c3fa8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint pid_ns_prepare_proc(int param_1)

{
  uint uVar1;

  uVar1 = kern_mount_data(&DAT_c0819d68,param_1);
  if (uVar1 < 0xfffff001) {
    *(uint *)(param_1 + 0x2c) = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}
