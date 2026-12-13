// 功能：功能未能确认；可见将 0 写入 DAT_000d9234 的操作。
// 名称：FUN_00064474
// 地址：0x64474
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00064474(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00095d64(DAT_000d923c,DAT_000d9230,DAT_000d9234);
  if (iVar1 < 0) {
    FUN_000977ac("can\'t send flush request");
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    DAT_000d9234 = 0;
  }
  return uVar2;
}
