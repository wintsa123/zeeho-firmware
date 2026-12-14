// 功能：报告调度器非法状态：打印 scheduling while atomic 及模块信息，dump_stack 回溯并标记 taint，严重时 panic。
// 名称：__schedule_bug
// 地址：0xc04329ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __schedule_bug(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_10;

  if (_DAT_c083a4c4 != 0) {
    return;
  }
  uStack_10 = param_4;
  printk(&DAT_c074e730,param_1 + 0x30c,*(undefined4 *)(param_1 + 0x1e8),
         *(undefined4 *)(((uint)&uStack_10 & 0xffffe000) + 4));
  print_modules();
  if (DAT_c0800820 != 0) {
                    /* WARNING: Subroutine does not return */
    panic("scheduling while atomic\n");
  }
  dump_stack();
  add_taint(9,0);
  return;
}
