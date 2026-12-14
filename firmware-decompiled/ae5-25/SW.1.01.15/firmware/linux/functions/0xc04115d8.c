// 功能：回溯调用栈并打印：初始化 unwind 状态（可从 regs 或当前栈开始），循环 unwind_frame 并调用 dump_backtrace_entry
// 名称：unwind_backtrace
// 地址：0xc04115d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void unwind_backtrace(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;

  puStack_1c = (undefined1 *)&puStack_20;
  puStack_20 = (undefined1 *)&puStack_20;
  if (param_2 == 0) {
    if (param_1 == 0) goto LAB_c0411650;
  }
  else if (param_1 == 0) {
    if (*(int *)(((uint)&puStack_20 & 0xffffe000) + 0xc) != param_2) {
      iVar1 = *(int *)(param_2 + 4);
      puStack_1c = *(undefined1 **)(iVar1 + 0x38);
      uStack_14 = *(undefined4 *)(iVar1 + 0x3c);
      puStack_20 = *(undefined1 **)(iVar1 + 0x24);
      goto LAB_c0411618;
    }
LAB_c0411650:
    uStack_14 = 0xc04115d9;
    goto LAB_c0411618;
  }
  puStack_1c = *(undefined1 **)(param_1 + 0x34);
  uStack_14 = *(undefined4 *)(param_1 + 0x3c);
  puStack_20 = *(undefined1 **)(param_1 + 0x1c);
  iVar1 = kernel_text_address();
  if (iVar1 != 0) goto LAB_c0411618;
  uStack_14 = *(undefined4 *)(param_1 + 0x38);
  iVar1 = unwind_frame(&puStack_20);
  while (-1 < iVar1) {
    dump_backtrace_entry(uStack_14,uStack_14,puStack_1c + -4);
LAB_c0411618:
    iVar1 = unwind_frame(&puStack_20);
  }
  return;
}
