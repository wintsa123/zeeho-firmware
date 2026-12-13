// 功能：功能未能确认；函数体调用了 FUN_00073230。
// 名称：FUN_000732c0
// 地址：0x732c0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000732c0(void)

{
  undefined4 uVar1;

  if ((*DAT_000d9a80 < 2) && (DAT_000d9a80[0xb] == 0)) {
    FUN_00073230(&LAB_000b7aea_1);
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
