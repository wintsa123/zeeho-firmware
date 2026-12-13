// 功能：功能未能确认；平台设备的分配路径（platform_device_alloc），调用 __kmalloc、device_initialize、arch_setup_pdev_archdata。
// 名称：platform_device_alloc
// 地址：0xc0586b98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * platform_device_alloc(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  undefined4 *puVar2;
  char *pcVar3;

  sVar1 = strlen(param_1);
  puVar2 = (undefined4 *)__kmalloc(sVar1 + 0x161,0x24080c0);
  if (puVar2 != (undefined4 *)0x0) {
    pcVar3 = strcpy((char *)(puVar2 + 0x58),param_1);
    *puVar2 = pcVar3;
    puVar2[1] = param_2;
    device_initialize(puVar2 + 4);
    puVar2[0x4e] = 0xc0586585;
    arch_setup_pdev_archdata(puVar2);
  }
  return puVar2;
}
