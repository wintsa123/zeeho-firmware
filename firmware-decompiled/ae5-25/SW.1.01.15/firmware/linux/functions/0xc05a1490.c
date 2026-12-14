// 功能：打印 sd 命令结果：在设备名前缀后输出命令名、hostbyte 与 driverbyte。
// 名称：sd_print_result
// 地址：0xc05a1490
// 组件：Linux
// 反编译器：Ghidra 12.2

void sd_print_result(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x140) + 0xc;
  if (*(int *)(param_1 + 0x140) == 0) {
    iVar1 = 0;
  }
  sdev_prefix_printk(&DAT_c074e7f8,*(undefined4 *)(param_1 + 4),iVar1,
                     "%s: Result: hostbyte=0x%02x driverbyte=0x%02x\n",param_2,
                     (param_3 & 0xffffff) >> 0x10,param_3 >> 0x18);
  return;
}
