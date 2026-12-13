// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_000875c0
// 地址：0x875c0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000875c0(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_30 [16];
  undefined4 local_20;

  iVar1 = FUN_00088644(1,&DAT_00080002,0);
  if (-1 < iVar1) {
    FUN_0008ba74(auStack_30,param_1,0x10);
    iVar1 = FUN_00098b08(iVar1,0x8933,auStack_30);
    software_interrupt(0);
    if (-1 < iVar1) {
      return local_20;
    }
  }
  return 0;
}
