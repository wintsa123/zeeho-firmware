// 功能：功能未能确认；函数体调用了 FUN_00021daa、FUN_000231f0。
// 名称：FUN_00029d2a
// 地址：0x29d2a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00029d2a(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00021daa(*param_1);
  if (iVar1 == 0) {
    FUN_000231f0(*param_1);
  }
  return param_1;
}
