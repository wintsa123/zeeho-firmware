// 功能：按指定前缀和宽度打印十六进制转储：逐行调用 hex_dump_to_buffer 格式化后用 printk 输出。
// 名称：print_hex_dump
// 地址：0xc053def0
// 组件：Linux
// 反编译器：Ghidra 12.2

void print_hex_dump(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,
                   undefined4 param_5,int param_6,uint param_7,undefined1 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uStack_b8;
  undefined1 auStack_ab [135];

  if ((param_4 - 0x10 & 0xffffffef) != 0) {
    param_4 = 0x10;
  }
  if (param_7 != 0) {
    uStack_b8 = 0;
    uVar2 = param_7;
    do {
      uVar1 = param_4;
      if ((int)uVar2 <= (int)param_4) {
        uVar1 = uVar2;
      }
      uVar2 = uVar2 - param_4;
      hex_dump_to_buffer(param_6 + uStack_b8,uVar1,param_4,param_5,auStack_ab,0x83,param_8);
      if (param_3 == 1) {
        printk("%s%s%p: %s\n",param_1,param_2,param_6 + uStack_b8,auStack_ab);
      }
      else if (param_3 == 2) {
        printk("%s%s%.8x: %s\n",param_1,param_2,uStack_b8,auStack_ab);
      }
      else {
        printk("%s%s%s\n",param_1,param_2,auStack_ab);
      }
      uStack_b8 = uStack_b8 + param_4;
    } while (uStack_b8 < param_7);
  }
  return;
}
