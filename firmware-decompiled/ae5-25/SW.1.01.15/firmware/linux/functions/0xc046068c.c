// 功能：功能未能确认；可见对 warn_slowpath_fmt 的调用。
// 名称：context_tracking_recursion_enter
// 地址：0xc046068c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 context_tracking_recursion_enter(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = DAT_c0818750 + 1;
  uVar2 = 1;
  if (iVar1 != 1) {
    if ((iVar1 < 1) && (DAT_c083474d == '\0')) {
      DAT_c083474d = '\x01';
      DAT_c0818750 = iVar1;
      warn_slowpath_fmt("kernel/context_tracking.c",0x29,
                        "Invalid context tracking recursion value %d\n",iVar1);
      DAT_c0818750 = DAT_c0818750 + -1;
    }
    uVar2 = 0;
    iVar1 = DAT_c0818750;
  }
  DAT_c0818750 = iVar1;
  return uVar2;
}
