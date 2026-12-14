// 功能：hidraw 字符设备 poll：环形缓冲非空时报告可读，设备断开时附加 POLLHUP，并调用 poll_wait。
// 名称：hidraw_poll
// 地址：0xc060c510
// 组件：Linux
// 反编译器：Ghidra 12.2

uint hidraw_poll(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x78);
  iVar2 = *(int *)(iVar3 + 0x20c);
  if ((param_2 != (undefined4 *)0x0) && ((code *)*param_2 != (code *)0x0 && iVar2 != -0xc)) {
    (*(code *)*param_2)();
    iVar2 = *(int *)(iVar3 + 0x20c);
  }
  uVar1 = 0x145;
  if (*(int *)(iVar3 + 0x200) == *(int *)(iVar3 + 0x204)) {
    uVar1 = 0x104;
  }
  if (*(int *)(iVar2 + 4) == 0) {
    uVar1 = uVar1 | 0x18;
  }
  return uVar1;
}
