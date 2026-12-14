// 功能：sysfs 读取队列 DAX 能力：测试 QUEUE_FLAG_DAX 标志，向用户缓冲写入 0 或 1，并返回显示长度。
// 名称：queue_dax_show
// 地址：0xc051cb7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 queue_dax_show(int param_1,char *param_2)

{
  sprintf(param_2,"%lu\n",(*(uint *)(param_1 + 0x204) & 0x7ffffff) >> 0x1a);
  return 2;
}
