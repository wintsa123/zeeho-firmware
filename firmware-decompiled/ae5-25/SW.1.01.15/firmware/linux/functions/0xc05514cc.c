// 功能：判断文件是否指向指定 tty：检查 inode 的 f_op 魔数及 file->private_data，匹配时返回计数+1 否则返回 0
// 名称：this_tty
// 地址：0xc05514cc
// 组件：Linux
// 反编译器：Ghidra 12.2

int this_tty(int param_1,int param_2,int param_3)

{
  if ((*(int *)(*(int *)(param_2 + 0x14) + 8) == -0x3faade4b) &&
     (param_1 == **(int **)(param_2 + 0x78))) {
    param_3 = param_3 + 1;
  }
  else {
    param_3 = 0;
  }
  return param_3;
}
