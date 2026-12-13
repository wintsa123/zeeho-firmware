// 功能：功能未能确认；USB 设备的复制路径（usb_copy_descriptors），调用 __kmalloc。
// 名称：usb_copy_descriptors
// 地址：0xc05cea54
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * usb_copy_descriptors(undefined4 *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  void *pvVar8;
  int iVar9;

  pbVar6 = (byte *)*param_1;
  if (pbVar6 == (byte *)0x0) {
    iVar3 = 4;
    iVar9 = 4;
  }
  else {
    iVar3 = 0;
    iVar9 = 0;
    puVar4 = param_1;
    do {
      iVar5 = iVar9;
      bVar1 = *pbVar6;
      puVar4 = puVar4 + 1;
      pbVar6 = (byte *)*puVar4;
      iVar3 = iVar3 + (uint)bVar1;
      iVar9 = iVar5 + 1;
    } while (pbVar6 != (byte *)0x0);
    iVar9 = (iVar5 + 2) * 4;
    iVar3 = iVar3 + iVar9;
  }
  puVar4 = (undefined4 *)__kmalloc(iVar3,0x24000c0);
  if (puVar4 != (undefined4 *)0x0) {
    pbVar6 = (byte *)*param_1;
    pvVar8 = (void *)((int)puVar4 + iVar9);
    puVar2 = puVar4;
    while (pbVar6 != (byte *)0x0) {
      pvVar8 = mmiocpy(pvVar8,pbVar6,(uint)*pbVar6);
      pbVar7 = (byte *)*param_1;
      param_1 = param_1 + 1;
      pbVar6 = (byte *)*param_1;
      *puVar2 = pvVar8;
      pvVar8 = (void *)((int)pvVar8 + (uint)*pbVar7);
      puVar2 = puVar2 + 1;
    }
    *puVar2 = 0;
  }
  return puVar4;
}
