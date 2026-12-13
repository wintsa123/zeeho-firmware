// 功能：功能未能确认；可见循环处理逻辑。
// 名称：flush_signal_handlers
// 地址：0xc0425418
// 组件：Linux
// 反编译器：Ghidra 12.2

void flush_signal_handlers(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x33c);
  iVar2 = iVar1 + 0x18;
  do {
    if ((param_2 != 0) || (*(int *)(iVar2 + -0x14) != 1)) {
      *(undefined4 *)(iVar2 + -0x14) = 0;
    }
    *(undefined4 *)(iVar2 + -0x10) = 0;
    *(undefined4 *)(iVar2 + -0xc) = 0;
    *(undefined4 *)(iVar2 + -8) = 0;
    *(undefined4 *)(iVar2 + -4) = 0;
    iVar2 = iVar2 + 0x14;
  } while (iVar2 != iVar1 + 0x518);
  return;
}
