// 功能：复制模块属性的共享指针到输出区，控制块存在时增加引用。
// 名称：getProperty
// 地址：0x2bb14
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModulePlugin::getProperty() */

void BlueToothModulePlugin::getProperty(void)

{
  undefined4 *in_r0;
  int *piVar1;
  int in_r1;

  piVar1 = *(int **)(in_r1 + 0xc);
  in_r0[1] = *(undefined4 *)(in_r1 + 8);
  *in_r0 = piVar1;
  if (piVar1 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(piVar1);
  }
  return;
}
