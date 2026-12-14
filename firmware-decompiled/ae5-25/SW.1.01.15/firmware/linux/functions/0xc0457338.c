// 功能：读取 cgroup 的 controllers 掩码，并格式化为控制器名称列表输出。
// 名称：cgroup_controllers_show
// 地址：0xc0457338
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0457358) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
cgroup_controllers_show(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;

  iVar2 = *(int *)(*(int *)(**(int **)(param_1 + 0x48) + 0x40) + 0x50);
  puVar4 = *(undefined4 **)(*(int *)(**(int **)(param_1 + 0x48) + 8) + 0x40);
  if (iVar2 != 0) {
    puVar4 = (undefined4 *)puVar4[*(int *)(iVar2 + 0x44) + 0x23];
  }
  puVar3 = (undefined1 *)*puVar4;
  puVar5 = *(undefined1 **)(puVar3 + 0x24);
  if (puVar5 == (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(puVar3 + 0xa8);
    puVar5 = &DAT_c0841108;
    uVar1 = (uint)*(ushort *)(puVar3 + 4);
    if (puVar3 == &DAT_c0841108) {
      cgroup_print_ss_mask
                (param_1,uVar1 & ~(_DAT_c0840e9c | _DAT_c0840e98),_DAT_c0840e98,
                 _DAT_c0840e9c | _DAT_c0840e98,param_4);
      return 0;
    }
  }
  else {
    uVar1 = (uint)*(ushort *)(puVar5 + 0x84);
  }
  cgroup_print_ss_mask(param_1,uVar1,puVar3,puVar5,param_4);
  return 0;
}
