// 功能：功能未能确认；可见对 disableIRQinterrupts、wake_up_process 的调用。
// 名称：dio_bio_end_io
// 地址：0xc04b41e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void dio_bio_end_io(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x44);
  disableIRQinterrupts();
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar2 + 0x3c);
  *(int *)(iVar2 + 0x3c) = param_1;
  iVar1 = *(int *)(iVar2 + 0x38) + -1;
  *(int *)(iVar2 + 0x38) = iVar1;
  if ((iVar1 == 1) && (*(int *)(iVar2 + 0x40) != 0)) {
    wake_up_process();
    return;
  }
  return;
}
