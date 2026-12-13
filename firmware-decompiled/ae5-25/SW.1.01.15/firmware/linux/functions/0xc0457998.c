// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：cgroup_migrate_finish
// 地址：0xc0457998
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_migrate_finish(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;

  disableIRQinterrupts();
  piVar1 = (undefined4 *)*param_1;
  piVar2 = *(int **)*param_1;
  while (param_1 != piVar1) {
    puVar3 = (undefined4 *)piVar1[1];
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar2[1] = (int)puVar3;
    *puVar3 = piVar2;
    *piVar1 = (int)piVar1;
    piVar1[1] = (int)piVar1;
    put_css_set_locked();
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  enableIRQinterrupts();
  return;
}
