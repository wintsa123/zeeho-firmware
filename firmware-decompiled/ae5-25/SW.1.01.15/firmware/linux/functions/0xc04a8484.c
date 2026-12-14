// 功能：seq_file 释放回调：取出 file->private_data 的 seq_file，kvfree 其缓冲区后 kfree seq_file 本体
// 名称：seq_release
// 地址：0xc04a8484
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 seq_release(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_2 + 0x78);
  kvfree(*puVar1);
  kfree(puVar1);
  return 0;
}
