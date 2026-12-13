// 功能：将调用转交给 sprintf。
// 名称：queue_write_same_max_show
// 地址：0xc051cd8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void queue_write_same_max_show(int param_1,char *param_2)

{
  sprintf(param_2,"%llu\n",
          CONCAT44(*(uint *)(param_1 + 0x32c) >> 0x17,*(uint *)(param_1 + 0x32c) << 9));
  return;
}
