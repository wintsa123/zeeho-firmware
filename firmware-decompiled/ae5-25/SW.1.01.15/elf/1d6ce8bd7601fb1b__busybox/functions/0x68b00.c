// 功能：功能未能确认；函数体调用了 FUN_00068ae4、FUN_00065fb0。
// 名称：FUN_00068b00
// 地址：0x68b00
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00068b00(uint param_1)

{
  if (0x7d < DAT_000d9228) {
    FUN_00068ae4();
  }
  FUN_00065fb0(0xff);
  FUN_00065fb0(param_1 >> 8);
  FUN_00065fb0(param_1 & 0xff);
  return;
}
