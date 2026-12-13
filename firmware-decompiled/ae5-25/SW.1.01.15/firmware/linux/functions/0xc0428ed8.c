// 功能：功能未能确认；可见对 do_sys_times、arm_copy_to_user 的调用。
// 名称：sys_times
// 地址：0xc0428ed8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_times(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_18 [16];

  if (param_1 != 0) {
    do_sys_times(auStack_18);
    uVar3 = *(uint *)(((uint)auStack_18 & 0xffffe000) + 8);
    if (param_1 < 0xfffffff0 && param_1 + 0x10 <= uVar3) {
      uVar3 = 0;
    }
    if ((uVar3 != 0) || (iVar1 = arm_copy_to_user(param_1,auStack_18,0x10), iVar1 != 0)) {
      return 0xfffffff2;
    }
  }
  get_jiffies_64();
  uVar2 = jiffies_64_to_clock_t();
  return uVar2;
}
