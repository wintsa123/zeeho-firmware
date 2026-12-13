// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：sk_mc_loop
// 地址：0xc0619394
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sk_mc_loop(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;

  if (DAT_c082ef04 != 0) {
    return 0;
  }
  if (param_1 == 0) {
    return 1;
  }
  sVar1 = *(short *)(param_1 + 0x10);
  if (sVar1 == 2) {
    return (*(byte *)(param_1 + 0x1e4) & 0x1f) >> 4;
  }
  if (sVar1 != 10) {
    warn_slowpath_null("net/core/sock.c",0x285,param_3,sVar1,param_4);
    return 1;
  }
  iVar2 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar2 = *(int *)(param_1 + 0x1c8);
  }
  return *(byte *)(iVar2 + 0x32) & 1;
}
