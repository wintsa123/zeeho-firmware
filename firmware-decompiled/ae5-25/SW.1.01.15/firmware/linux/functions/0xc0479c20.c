// 功能：检测到坏 PTE 时的诊断输出：打印进程名、虚拟地址、PTE/PMD 值、VMA 范围及对应 page 的 refcount/mapcount/mapping/index，并输出栈回溯。
// 名称：print_bad_pte
// 地址：0xc0479c20
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void print_bad_pte(int *param_1,uint param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;

  iVar3 = *(int *)(param_1[8] + 0x24);
  uStack_28 = param_3;
  if (_DAT_c08424fc == 0x3c) {
    if (-30000 - _DAT_c0842500 < 0) {
      _DAT_c0842504 = _DAT_c0842504 + 1;
      return;
    }
    if (_DAT_c0842504 != 0) {
      iStack_24 = iVar3;
      printk(&DAT_c07541ac);
      _DAT_c0842504 = 0;
      iVar3 = iStack_24;
    }
    _DAT_c08424fc = 1;
  }
  else {
    iVar5 = _DAT_c08424fc + 1;
    bVar1 = _DAT_c08424fc != 0;
    _DAT_c08424fc = iVar5;
    if (bVar1) goto LAB_c0479c76;
  }
  _DAT_c0842500 = -24000;
LAB_c0479c76:
  iVar5 = 0;
  if (param_1[0x14] != 0) {
    iVar5 = *(int *)(param_1[0x14] + 0x8c);
  }
  iStack_30 = *(int *)(iVar3 + (param_2 >> 0x15) * 8);
  iStack_2c = 0;
  iVar6 = *param_1;
  iVar3 = param_1[0x13];
  printk(&DAT_c07541dc,*(int *)(((uint)&iStack_30 & 0xffffe000) + 0xc) + 0x30c,uStack_28,0);
  if (param_4 != 0) {
    dump_page(param_4,"bad pte");
  }
  iStack_2c = iVar3 + (param_2 - iVar6 >> 0xc);
  iStack_30 = iVar5;
  printk(&DAT_c0754220,param_2,param_1[10],param_1[0x11]);
  uVar2 = 0;
  if (param_1[0x12] != 0) {
    uVar2 = *(undefined4 *)(param_1[0x12] + 0x10);
  }
  iVar3 = param_1[0x14];
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x2c);
  }
  iStack_30 = 0;
  if (iVar5 != 0) {
    iStack_30 = *(int *)(*(int *)(iVar5 + 0x2c) + 4);
  }
  printk(&DAT_c075425c,iVar3,uVar2,uVar4);
  dump_stack();
  add_taint(5,1);
  return;
}
