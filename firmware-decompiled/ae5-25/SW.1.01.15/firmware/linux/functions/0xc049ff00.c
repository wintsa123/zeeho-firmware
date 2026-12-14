// 功能：设置 dentry 的 d_op 操作表并同步派生标志：按 d_op 是否提供 d_revalidate/d_weak_revalidate/d_hash/d_compare/d_delete/d_init 等设置 DCACHE_OP_* 位，并处理 DCACHE_OP_WEAK_REVALIDATE 的 WARN。
// 名称：d_set_d_op
// 地址：0xc049ff00
// 组件：Linux
// 反编译器：Ghidra 12.2

void d_set_d_op(uint *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1[0x16] != 0) && (DAT_c0834775 == '\0')) {
    DAT_c0834775 = '\x01';
    warn_slowpath_null("fs/dcache.c",0x6c6,1,&DAT_c0834775,param_4);
  }
  if (((*param_1 & 0x400080f) != 0) && (DAT_c0834776 == '\0')) {
    DAT_c0834776 = '\x01';
    warn_slowpath_null("fs/dcache.c",0x6c7,1,&DAT_c0834775,param_4);
  }
  param_1[0x16] = (uint)param_2;
  if (param_2 != (int *)0x0) {
    if (param_2[2] != 0) {
      *param_1 = *param_1 | 1;
    }
    if (param_2[3] != 0) {
      *param_1 = *param_1 | 2;
    }
    if (*param_2 != 0) {
      *param_1 = *param_1 | 4;
    }
    if (param_2[1] != 0) {
      *param_1 = *param_1 | 0x800;
    }
    if (param_2[4] != 0) {
      *param_1 = *param_1 | 8;
    }
    if (param_2[7] != 0) {
      *param_1 = *param_1 | 0x10;
    }
    if (param_2[0xc] != 0) {
      *param_1 = *param_1 | 0x4000000;
    }
  }
  return;
}
