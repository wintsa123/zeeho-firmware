// 功能：fork 取消路径：遍历 cgroup 子系统，逐个调用其 cancel_fork 回调撤销 fork 前预留的资源。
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
