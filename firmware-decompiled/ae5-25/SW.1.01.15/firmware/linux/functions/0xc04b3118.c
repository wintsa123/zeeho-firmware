// 功能：增加块设备 inode 引用计数并返回该 bdev 指针，供调用者继续持有 bdev
// 名称：bdgrab
// 地址：0xc04b3118
// 组件：Linux
// 反编译器：Ghidra 12.2

int bdgrab(int param_1)

{
  ihold(*(undefined4 *)(param_1 + 8));
  return param_1;
}
