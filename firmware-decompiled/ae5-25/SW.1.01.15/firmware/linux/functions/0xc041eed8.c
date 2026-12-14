// 功能：输出 /proc/execdomains 内容：seq_puts 打印 "0-0 Linux [kernel]\n" 并返回 0。
// 名称：execdomains_proc_show
// 地址：0xc041eed8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
execdomains_proc_show(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  seq_puts(param_1,"0-0\tLinux           \t[kernel]\n",param_3,param_4,param_4);
  return 0;
}
