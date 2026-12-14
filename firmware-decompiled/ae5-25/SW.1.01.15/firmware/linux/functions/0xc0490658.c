// 功能：标记文件不可定位：清除 file->f_mode 的 FMODE_LSEEK/PREAD/PWRITE (0x1c) 位，返回 0
// 名称：nonseekable_open
// 地址：0xc0490658
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nonseekable_open(undefined4 param_1,int param_2)

{
  *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffffe3;
  return 0;
}
