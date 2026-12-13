// 功能：功能未能确认；可见对 disableIRQinterrupts、warn_slowpath_null 的调用。
// 名称：__set_page_dirty
// 地址：0xc04af3ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void __set_page_dirty(int *param_1,int param_2,int param_3)

{
  undefined4 extraout_r1;
  int iVar1;
  int *piVar2;

  disableIRQinterrupts();
  if (param_1[1] != 0) {
    if (param_3 != 0) {
      if (param_1[5] << 0x1f < 0) {
        piVar2 = (int *)(param_1[5] + -1);
      }
      else {
        piVar2 = param_1;
      }
      if ((-1 < *piVar2 << 0x1c) && (DAT_c0834784 == '\0')) {
        DAT_c0834784 = '\x01';
        warn_slowpath_null("fs/buffer.c",0x27b);
      }
    }
    account_page_dirtied(param_1,param_2);
    if (*param_1 << 0x10 < 0) {
      iVar1 = __page_file_index(param_1,extraout_r1);
    }
    else {
      iVar1 = param_1[2];
    }
    radix_tree_tag_set(param_2 + 4,iVar1,0);
  }
  return;
}
