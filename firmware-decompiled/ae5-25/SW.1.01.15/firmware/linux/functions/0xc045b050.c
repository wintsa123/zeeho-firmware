// 功能：功能未能确认；可见函数指针操作。
// 名称：cgroup_cancel_fork
// 地址：0xc045b050
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_cancel_fork(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = &DAT_c0817d14;
  puVar2 = &DAT_c06d0dd8;
  while( true ) {
    if ((code *)puVar1[0xb] != (code *)0x0) {
      (*(code *)puVar1[0xb])(param_1);
    }
    if (puVar2 == &DAT_c06d0df0) break;
    puVar1 = (undefined4 *)*puVar2;
    puVar2 = puVar2 + 1;
  }
  return;
}
