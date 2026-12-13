// 功能：功能未能确认；函数体调用了 FUN_0009021a、FUN_00098cb8。
// 名称：FUN_000733c8
// 地址：0x733c8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000733c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*DAT_000d9a80 < 2) {
    iVar1 = FUN_0009021a(DAT_000d9a80[0xb]);
  }
  else {
    iVar1 = FUN_00098cb8(*DAT_000d9a80,0,0,DAT_000d9a80,param_4);
    if (iVar1 < 0) {
      FUN_000732e8(0x20353234);
    }
    else {
      FUN_000902a0();
    }
  }
  FUN_00071328();
  if (-1 < iVar1) {
    FUN_00073374(0x303531,param_1);
  }
  return iVar1;
}
