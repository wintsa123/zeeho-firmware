// 功能：注册 NLS 字符集：检查 owner 已设置（重复注册返回 -EBUSY），沿全局 nls_table 链表去重后插入表头，返回 0。
// 名称：__register_nls
// 地址：0xc04de658
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __register_nls(int param_1,undefined4 param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x1c) != 0) {
    return 0xfffffff0;
  }
  *(undefined4 *)(param_1 + 0x18) = param_2;
  if (DAT_c081a19c == 0) {
LAB_c04de67c:
    *(int *)(param_1 + 0x1c) = DAT_c081a19c;
    DAT_c081a19c = param_1;
    return 0;
  }
  if (param_1 != DAT_c081a19c) {
    iVar1 = DAT_c081a19c;
    do {
      iVar1 = *(int *)(iVar1 + 0x1c);
      if (iVar1 == 0) goto LAB_c04de67c;
    } while (iVar1 != param_1);
  }
  return 0xfffffff0;
}
