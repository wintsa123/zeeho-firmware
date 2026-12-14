// 功能：释放 tty 文件的私有数据：取出 file->private_data，清空字段后 kfree
// 名称：tty_free_file
// 地址：0xc0552b34
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_free_file(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x78) = 0;
  kfree(uVar1);
  return;
}
