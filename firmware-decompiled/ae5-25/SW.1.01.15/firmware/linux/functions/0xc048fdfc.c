// 功能：使 dmem 池中匹配键的条目失效：在哈希桶/红黑树中遍历，用比较回调找到对应条目后 dmem_put 摘除，未找到返回 -ENOENT
// 名称：dmem_invalidate_entry
// 地址：0xc048fdfc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dmem_invalidate_entry(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar2 = **(int **)(*param_1 + param_2 * 4);
  iVar1 = (*(code *)param_1[7])(param_3);
  piVar3 = (int *)(iVar2 + iVar1 * 8);
  iVar1 = piVar3[1];
  do {
    if (iVar1 == 0) {
      return 0xfffffffe;
    }
    while( true ) {
      iVar2 = (**(code **)(*piVar3 + 0x20))(param_3,*(undefined4 *)(iVar1 + 0x10));
      if (iVar2 < 0) break;
      if (iVar2 == 0) {
        dmem_put(piVar3,iVar1);
        return 0;
      }
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar1 == 0) {
        return 0xfffffffe;
      }
    }
    iVar1 = *(int *)(iVar1 + 8);
  } while( true );
}
