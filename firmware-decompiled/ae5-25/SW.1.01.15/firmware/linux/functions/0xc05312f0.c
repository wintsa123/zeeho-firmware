// 功能：radix 树插入前预加载节点（单节点容量不足时告警）
// 名称：radix_tree_preload
// 地址：0xc05312f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void radix_tree_preload(int param_1)

{
  if ((-1 < param_1 << 9) && (DAT_c08347cb == '\0')) {
    DAT_c08347cb = '\x01';
    warn_slowpath_null("lib/radix-tree.c",0x18a);
  }
  __radix_tree_preload(param_1,0xb);
  return;
}
