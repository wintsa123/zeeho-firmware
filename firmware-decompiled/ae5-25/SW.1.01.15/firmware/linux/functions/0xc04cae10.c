// 功能：功能未能确认；可见对 grab_header、sysctl_head_finish 的调用。
// 名称：proc_sys_poll
// 地址：0xc04cae10
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_sys_poll(int param_1,undefined4 param_2)

{
  undefined4 *extraout_r2;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;

  uVar5 = grab_header(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x10),param_2);
  iVar2 = *(int *)((int)((ulonglong)uVar5 >> 0x20) + -0x14);
  if (0xfffff000 < (uint)uVar5) {
    return 0x18;
  }
  if ((*(int *)(iVar2 + 0x14) != 0) && (piVar1 = *(int **)(iVar2 + 0x18), piVar1 != (int *)0x0)) {
    iVar4 = *(int *)(param_1 + 0x78);
    if ((extraout_r2 != (undefined4 *)0x0) &&
       ((code *)*extraout_r2 != (code *)0x0 && piVar1 != (int *)0xfffffffc)) {
      (*(code *)*extraout_r2)(param_1);
      piVar1 = *(int **)(iVar2 + 0x18);
    }
    if (iVar4 != *piVar1) {
      uVar3 = 0x4b;
      *(int *)(param_1 + 0x78) = *piVar1;
      goto LAB_c04cae66;
    }
  }
  uVar3 = 0x145;
LAB_c04cae66:
  sysctl_head_finish((uint)uVar5);
  return uVar3;
}
