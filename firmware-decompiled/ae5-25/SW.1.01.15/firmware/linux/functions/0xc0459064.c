// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：cgroup_migrate
// 地址：0xc0459064
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_migrate(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  undefined4 ***pppuStack_30;
  undefined4 ***pppuStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  puStack_34 = (undefined1 *)&puStack_38;
  puStack_24 = (undefined1 *)&puStack_38;
  puStack_38 = (undefined1 *)&puStack_38;
  uStack_20 = 0;
  uStack_28 = 0;
  uStack_1c = 0;
  pppuStack_30 = &pppuStack_30;
  disableIRQinterrupts();
  iVar1 = param_1;
  pppuStack_2c = pppuStack_30;
  do {
    if (-1 < *(int *)(iVar1 + 0xc) << 0x1d) {
      cgroup_taskset_add_part_0(iVar1,&puStack_38);
    }
  } while ((param_2 != 0) && (iVar1 = *(int *)(iVar1 + 0x240) + -0x240, param_1 != iVar1));
  enableIRQinterrupts();
  cgroup_taskset_migrate(&puStack_38,param_3);
  return;
}
