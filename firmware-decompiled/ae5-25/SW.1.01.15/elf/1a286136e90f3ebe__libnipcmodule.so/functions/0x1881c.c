// 功能：复制模块属性的共享指针到输出区，控制块存在时增加引用。
// 名称：getProperty
// 地址：0x1881c
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::getProperty() */

void IpcModule::getProperty(void)

{
  undefined4 *in_r0;
  int *piVar1;
  int in_r1;

  piVar1 = *(int **)(in_r1 + 0x18);
  in_r0[1] = *(undefined4 *)(in_r1 + 0x14);
  *in_r0 = piVar1;
  if (piVar1 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(piVar1);
  }
  return;
}
