// 功能：校验 tty 指针合法性：非空且 magic==0x5401 返回 0，否则打印告警并返回 1
// 名称：tty_paranoia_check
// 地址：0xc0551d8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_paranoia_check(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (int *)0x0) {
    printk(&DAT_c0764118,*(uint *)(param_2 + 0x2c) >> 0x14,*(uint *)(param_2 + 0x2c) & 0xfffff,
           param_3,param_4);
    return 1;
  }
  if (*param_1 == 0x5401) {
    return 0;
  }
  printk(&DAT_c0764134,*(uint *)(param_2 + 0x2c) >> 0x14,*(uint *)(param_2 + 0x2c) & 0xfffff,param_3
         ,param_4);
  return 1;
}
