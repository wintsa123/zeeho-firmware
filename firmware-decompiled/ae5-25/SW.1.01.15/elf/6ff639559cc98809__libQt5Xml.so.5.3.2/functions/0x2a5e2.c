// 功能：功能未能确认；函数体调用了 FUN_00021daa、FUN_0002a5c2。
// 名称：FUN_0002a5e2
// 地址：0x2a5e2
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002a5e2(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00021daa(*param_1);
  if (iVar1 == 0) {
    FUN_0002a5c2(*param_1);
  }
  return param_1;
}
