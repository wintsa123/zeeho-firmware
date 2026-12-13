// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：fill_async_buffer
// 地址：0x11034
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

int fill_async_buffer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 4);
  disableIRQinterrupts();
  iVar3 = *(int *)(iVar4 + 0x14);
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar3 == 0) {
    iVar2 = 0x1000;
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00010ea8(iVar1,0x1000,iVar3,param_4,param_4);
    iVar2 = 0x1000 - iVar3;
    iVar1 = *(int *)(param_1 + 0x18) + iVar3;
  }
  iVar4 = *(int *)(iVar4 + 0x10);
  if (iVar4 != 0) {
    iVar1 = FUN_00010ea8(iVar1,iVar2,iVar4,iVar3,param_4);
    iVar3 = iVar1 + iVar3;
  }
  return iVar3;
}
