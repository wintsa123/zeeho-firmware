// 功能：功能未能确认。
// 名称：getInfoModule
// 地址：0x420970e8
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModulePlugin::getInfoModule() */

void InfoModulePlugin::getInfoModule(void)

{
  undefined4 *in_r0;
  int *piVar1;
  int in_r1;

  *in_r0 = *(undefined4 *)(in_r1 + 0x10);
  piVar1 = *(int **)(in_r1 + 0x14);
  in_r0[1] = piVar1;
  if (piVar1 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(piVar1);
    QBasicAtomicOps<4>::ref<int>((int *)(in_r0[1] + 4));
  }
  return;
}
