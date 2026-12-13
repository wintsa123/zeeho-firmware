// 功能：功能未能确认；可见将 0xff 写入 iVar2 偏移 0x1ad 处的操作。
// 名称：FUN_ram_02d962d0
// 地址：0x2d962d0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d962d0(int param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_gp;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  undefined1 in_stack_0000002c;

  *(undefined1 *)(param_1 + 0x2d341) = in_stack_0000002c;
  in_stack_00000020 = (in_stack_00000014 - in_stack_0000001c) - in_stack_00000020;
  if ((in_stack_00000020 < 1) ||
     (uVar1 = (in_stack_00000018 - in_stack_00000024) - in_stack_00000028, (int)uVar1 < 1)) {
    *(undefined4 *)(*(int *)(param_1 + 0x2d400) + 0x48) = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2d400);
    uVar1 = uVar1 | in_stack_00000020 * 0x10000;
    *(uint *)(iVar2 + 0x48) = uVar1;
    *(uint *)(param_1 + 0x2d2a4) = uVar1;
    *(undefined1 *)(iVar2 + 0x1ad) = 0xff;
    if (*(char *)(param_1 + 0x2d3f4) == '\0') {
      param_1 = *(int *)(unaff_gp + -0x1a30);
      *(uint *)(param_1 + 0x2d2a4) = uVar1;
    }
    else {
      *(uint *)(param_1 + 0x2d2a4) = uVar1;
    }
    *(undefined4 *)(param_1 + 0x2d2a8) = 1;
  }
  return 1;
}
