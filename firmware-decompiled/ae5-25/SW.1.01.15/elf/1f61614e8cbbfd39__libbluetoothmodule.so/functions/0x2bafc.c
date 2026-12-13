// 功能：功能未能确认；函数体调用了 FUN_0002bae6。
// 名称：getBtModule
// 地址：0x2bafc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModulePlugin::getBtModule() */

void BlueToothModulePlugin::getBtModule(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;

  *in_r0 = *(undefined4 *)(in_r1 + 0x10);
  iVar1 = *(int *)(in_r1 + 0x14);
  in_r0[1] = iVar1;
  if (iVar1 != 0) {
    FUN_0002bae6(in_r0 + 1);
  }
  return;
}
