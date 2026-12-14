// 功能：把挂载树嫁接到目标：先排除源挂载超级块被标记不可用的情况，再比较源/目标挂载的传播标志组合（MS_SHARED/MS_SLAVE/MS_PRIVATE）做合法性校验，非法返回 -EINVAL/-ELOOP，通过后调用 attach_recursive_mnt 完成挂载
// 名称：graft_tree
// 地址：0xc04a6bf0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 graft_tree(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;

  if (*(int *)(*(int *)(param_1 + 0x14) + 0x34) < 0) {
    return 0xffffffea;
  }
  if ((**(uint **)(param_3 + 8) & 0x600000) == 0x200000) {
    uVar2 = **(uint **)(param_1 + 0x10) & 0x700000;
    if (uVar2 == 0x200000) goto LAB_c04a6c1a;
    bVar3 = true;
  }
  else {
    uVar2 = **(uint **)(param_1 + 0x10) & 0x700000;
    if (uVar2 == 0x200000) {
      return 0xffffffec;
    }
    bVar3 = false;
  }
  if ((uVar2 == 0x300000) != bVar3) {
    return 0xffffffec;
  }
LAB_c04a6c1a:
  uVar1 = attach_recursive_mnt();
  return uVar1;
}
