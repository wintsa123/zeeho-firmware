// 功能：生成设备 uevent 环境变量：填充 MAJOR/MINOR/DEVNAME/DEVMODE/DEVTYPE/DRIVER 并调用 type/bus/class 的 uevent 回调。
// 名称：dev_uevent
// 地址：0xc05842f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_uevent(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  ushort uStack_26;
  undefined4 uStack_24;
  int iStack_20;
  int aiStack_1c [2];

  iVar4 = param_2 + -8;
  if (*(uint *)(param_2 + 0xf8) >> 0x14 != 0) {
    uStack_26 = 0;
    iStack_20 = 0;
    aiStack_1c[0] = 0;
    add_uevent_var(param_3,"MAJOR=%u");
    add_uevent_var(param_3,"MINOR=%u",*(uint *)(param_2 + 0xf8) & 0xfffff);
    iVar2 = device_get_devnode(iVar4,&uStack_26,&iStack_20,aiStack_1c,&uStack_24);
    if (iVar2 != 0) {
      add_uevent_var(param_3,"DEVNAME=%s",iVar2);
      if (uStack_26 != 0) {
        add_uevent_var(param_3,"DEVMODE=%#o",uStack_26 & 0x1ff);
      }
      if (iStack_20 != 0) {
        add_uevent_var(param_3,"DEVUID=%u");
      }
      if (aiStack_1c[0] != 0) {
        add_uevent_var(param_3,"DEVGID=%u");
      }
      kfree(uStack_24);
    }
  }
  if ((*(int **)(param_2 + 0x28) != (int *)0x0) && (**(int **)(param_2 + 0x28) != 0)) {
    add_uevent_var(param_3,"DEVTYPE=%s");
  }
  if (*(undefined4 **)(param_2 + 0x3c) != (undefined4 *)0x0) {
    add_uevent_var(param_3,"DRIVER=%s",**(undefined4 **)(param_2 + 0x3c));
  }
  uVar1 = 0;
  if ((*(int *)(param_2 + 0x38) != 0) &&
     (pcVar3 = *(code **)(*(int *)(param_2 + 0x38) + 0x20), uVar1 = 0, pcVar3 != (code *)0x0)) {
    uVar1 = (*pcVar3)(iVar4,param_3);
  }
  if ((*(int *)(param_2 + 0x118) != 0) &&
     (pcVar3 = *(code **)(*(int *)(param_2 + 0x118) + 0x14), pcVar3 != (code *)0x0)) {
    uVar1 = (*pcVar3)(iVar4,param_3);
  }
  if ((*(int *)(param_2 + 0x28) != 0) &&
     (pcVar3 = *(code **)(*(int *)(param_2 + 0x28) + 8), pcVar3 != (code *)0x0)) {
    uVar1 = (*pcVar3)(iVar4,param_3);
  }
  return uVar1;
}
