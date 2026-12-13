// 功能：功能未能确认；可见对 cap_capable 的调用。
// 名称：cap_vm_enough_memory
// 地址：0xc0504510
// 组件：Linux
// 反编译器：Ghidra 12.2

bool cap_vm_enough_memory(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uStack_8;

  uStack_8 = in_r3;
  iVar1 = cap_capable(*(undefined4 *)(*(int *)(((uint)&uStack_8 & 0xffffe000) + 0xc) + 0x308),
                      &DAT_c0808774,0x15,0);
  return iVar1 == 0;
}
