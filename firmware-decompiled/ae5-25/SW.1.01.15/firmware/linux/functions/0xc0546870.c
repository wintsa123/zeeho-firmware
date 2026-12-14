// 功能：释放 GPIO 字符设备文件：若 file->private_data 为空（以 0x140 表示偏移折算）返回 -ENODEV；否则对 gpio_device 内嵌 device（ptr-0x138）调用 put_device 释放设备引用并返回 0。
// 名称：gpio_chrdev_release
// 地址：0xc0546870
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gpio_chrdev_release(int param_1)

{
  if (*(int *)(param_1 + 0x110) == 0x140) {
    return 0xffffffed;
  }
  put_device(*(int *)(param_1 + 0x110) + -0x138);
  return 0;
}
