// 功能：功能未能确认；可见对 __pskb_copy_fclone 的调用。
// 名称：_rtw_pskb_copy
// 地址：0x67384
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_pskb_copy(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_90 [128];

  uVar1 = 0x24000c0;
  if ((*(uint *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) & 0x1fff00) != 0) {
    uVar1 = 0x2080020;
  }
  __pskb_copy_fclone(param_1,*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4),uVar1);
  return;
}
