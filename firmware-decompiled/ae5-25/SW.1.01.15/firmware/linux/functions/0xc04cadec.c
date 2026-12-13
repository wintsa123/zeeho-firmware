// 功能：功能未能确认；可见对 grab_header、sysctl_head_finish 的调用。
// 名称：proc_sys_open
// 地址：0xc04cadec
// 组件：Linux
// 反编译器：Ghidra 12.2

uint proc_sys_open(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int extraout_r2;
  undefined4 *puVar2;
  undefined8 uVar3;

  uVar3 = grab_header(param_1,param_2,param_1,param_4,param_4);
  uVar1 = (uint)uVar3;
  if (uVar1 < 0xfffff001) {
    puVar2 = *(undefined4 **)(*(int *)(extraout_r2 + -0x14) + 0x18);
    if (puVar2 != (undefined4 *)0x0) {
      *(undefined4 *)((int)((ulonglong)uVar3 >> 0x20) + 0x78) = *puVar2;
    }
    sysctl_head_finish();
    uVar1 = 0;
  }
  return uVar1;
}
