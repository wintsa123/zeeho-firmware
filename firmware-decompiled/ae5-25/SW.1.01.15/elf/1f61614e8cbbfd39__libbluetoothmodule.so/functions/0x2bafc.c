// 功能：获取蓝牙模块共享指针：复制 this+0x10 的模块指针与 this+0x14 的共享计数指针，非空时增加引用计数。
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
