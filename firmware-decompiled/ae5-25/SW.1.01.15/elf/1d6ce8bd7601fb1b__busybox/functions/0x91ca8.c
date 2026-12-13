// 功能：功能未能确认；函数体调用了 FUN_000902d4、FUN_0001b92c。
// 名称：FUN_00091ca8
// 地址：0x91ca8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091ca8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  FUN_000902d4(param_2);
  uVar1 = FUN_0001b92c();
  if ((param_1 == 1) || (FUN_0009dd22(param_3,uVar1), param_1 != 0)) {
    FUN_0008c110(param_3,uVar1);
    return;
  }
  return;
}
