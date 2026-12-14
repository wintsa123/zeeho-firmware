// 功能：初始化静态 cdev 结构：清零 0x3c 字节，初始化 list 头，kobject_init 设置 cdev 类型与 ops
// 名称：cdev_init
// 地址：0xc049531c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cdev_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __memzero(param_1,0x3c,param_3,param_4,param_4);
  *(int *)(param_1 + 0x2c) = param_1 + 0x2c;
  *(int *)(param_1 + 0x30) = param_1 + 0x2c;
  kobject_init(param_1,&DAT_c0819840);
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}
