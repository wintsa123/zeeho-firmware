// 功能：记录 peer 链接冲突：首次冲突时打印一次提示并置全局冲突标志。
// 名称：link_peers_report.part.0
// 地址：0xc05cb608
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void link_peers_report_part_0(void)

{
  if (DAT_c0800d27 == '\0') {
    DAT_c0800d27 = '\x01';
    printk(&DAT_c0773f40);
  }
  _DAT_c084a548 = 1;
  return;
}
