// 功能：初始化帧缓冲 sysfs 设备属性：把 fb_info 写入 device 私有数据（device+0x4c），置位 fb_info 标志（+0x22c bit0）；循环对从 DAT_c081d508 开始的 12 组属性调用 device_create_file 创建文件，任一失败时倒序 device_remove_file 撤销已创建的属性、清除标志位并返回 0；全部成功返回 0。
// 名称：fb_init_device
// 地址：0xc054be14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fb_init_device(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  bool bVar4;

  iVar3 = 0;
  *(int *)(*(int *)(param_1 + 0x228) + 0x4c) = param_1;
  *(uint *)(param_1 + 0x22c) = *(uint *)(param_1 + 0x22c) | 1;
  puVar2 = &DAT_c081d508;
  do {
    iVar1 = device_create_file(*(undefined4 *)(param_1 + 0x228),puVar2);
    if (iVar1 != 0) {
      puVar2 = &DAT_c081d508 + (iVar3 + -1) * 0x10;
      if (iVar3 != 0) {
        do {
          device_remove_file(*(undefined4 *)(param_1 + 0x228),puVar2);
          bVar4 = puVar2 != &DAT_c081d508;
          puVar2 = puVar2 + -0x10;
        } while (bVar4);
      }
      *(uint *)(param_1 + 0x22c) = *(uint *)(param_1 + 0x22c) & 0xfffffffe;
      return 0;
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 0x10;
  } while (iVar3 != 0xc);
  return 0;
}
