// 功能：从 ctl_dir 红黑树中删除一个 sysctl header 的全部表项节点：若 header 的首个表项名非空，则遍历 ctl_table 数组（每项 0x24 字节，procname 为 0 时结束），按表项在父目录中的枚举偏移计算节点位置，调用 rb_erase 从 ctl_dir+0x2c 的树中逐个摘除节点。
// 名称：erase_header
// 地址：0xc04ca588
// 组件：Linux
// 反编译器：Ghidra 12.2

void erase_header(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (int *)*param_1;
  if (*piVar1 == 0) {
    return;
  }
  piVar2 = piVar1;
  while( true ) {
    rb_erase(param_1[9] + ((int)piVar2 - (int)piVar1 >> 2) * -0x71c71c70,param_1[8] + 0x2c);
    piVar2 = piVar2 + 9;
    if (*piVar2 == 0) break;
    piVar1 = (int *)*param_1;
  }
  return;
}
