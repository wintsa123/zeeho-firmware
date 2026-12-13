// 功能：功能未能确认；通过 iVar1 + 0x1c0 处的函数指针间接调用。
// 名称：sys_restart_syscall
// 地址：0xc0426ccc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_restart_syscall(void)

{
  int iVar1;
  undefined1 uStack00000000;

  iVar1 = *(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc);
                    /* WARNING: Could not recover jumptable at 0xc0426ce0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x1c0))(iVar1 + 0x1c0);
  return;
}
