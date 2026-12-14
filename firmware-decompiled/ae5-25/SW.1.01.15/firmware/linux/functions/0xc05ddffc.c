// 功能：分配并默认初始化 USB Ethernet 网卡：alloc_etherdev_mqs(0x60,1) 创建 netdev 和私有数据，初始化各队列链表头、设备标志、随机本地 MAC 与主机以太网地址等字段，失败打印错误并返回错误指针。
// 名称：gether_setup_name_default
// 地址：0xc05ddffc
// 组件：Linux
// 反编译器：Ghidra 12.2

char * gether_setup_name_default(char *param_1)

{
  char *param0;
  char *pcVar1;

  param0 = (char *)alloc_etherdev_mqs(0x60,1);
  pcVar1 = &DAT_fffffff4;
  if (param0 != (char *)0x0) {
    *(char **)(param0 + 0x4c0) = param0 + 0x4c0;
    *(char **)(param0 + 0x4c4) = param0 + 0x4c0;
    *(char **)(param0 + 0x48c) = param0 + 0x48c;
    *(char **)(param0 + 0x490) = param0 + 0x48c;
    param0[0x4c8] = 'M';
    param0[0x4c9] = '\v';
    param0[0x4ca] = '^';
    param0[0x4cb] = -0x40;
    *(char **)(param0 + 0x494) = param0 + 0x494;
    *(char **)(param0 + 0x498) = param0 + 0x494;
    *(char **)(param0 + 0x4a0) = param0 + 0x4a0;
    *(char **)(param0 + 0x4a4) = param0 + 0x4a0;
    param0[0x4ac] = '\x05';
    param0[0x4ad] = '\0';
    param0[0x4ae] = '\0';
    param0[0x4af] = '\0';
    *(char **)(param0 + 0x484) = param0;
    param0[0x4bc] = -0x20;
    param0[0x4bd] = -1;
    param0[0x4be] = -1;
    param0[0x4bf] = -1;
    param0[0x4a8] = '\0';
    param0[0x4a9] = '\0';
    param0[0x4aa] = '\0';
    param0[0x4ab] = '\0';
    snprintf(param0,0x10,"%s%%d",param_1);
    get_random_bytes(param0 + 0x4d8,6);
    param0[0x4d8] = param0[0x4d8] & 0xfeU | 2;
    printk(&DAT_c0778cb0,&DAT_c075720c);
    get_random_bytes(param0 + 0x4d2,6);
    param0[0x4d2] = param0[0x4d2] & 0xfeU | 2;
    printk(&DAT_c0778cb0,&DAT_c0778cd4);
    *(undefined **)(param0 + 0x130) = &DAT_c06f2648;
    *(undefined **)(param0 + 0x134) = &DAT_c06f2744;
    *(undefined **)(param0 + 0x2f8) = &DAT_c082ab0c;
    pcVar1 = param0;
  }
  return pcVar1;
}
