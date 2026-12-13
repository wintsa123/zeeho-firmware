// 功能：功能未能确认；帧缓冲的初始化路径（fb_init_device），调用 device_create_file、device_remove_file。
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
