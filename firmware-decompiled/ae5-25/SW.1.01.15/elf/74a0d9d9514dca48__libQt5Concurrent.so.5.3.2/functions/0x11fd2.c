// 功能：功能未能确认；函数体调用了 FUN_00011fa0、FUN_00011fca。
// 名称：FUN_00011fd2
// 地址：0x11fd2
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00011fd2(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00011fa0(*param_1);
  if (iVar1 == 0) {
    FUN_00011fca(*param_1);
  }
  return param_1;
}
