// 功能：功能未能确认；USB 设备的探测路径（usb_gadget_probe_driver），调用 mutex_lock、mutex_unlock、udc_bind_to_driver。
// 名称：usb_gadget_probe_driver
// 地址：0xc05d3120
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usb_gadget_probe_driver(undefined4 *param_1)

{
  int *piVar1;
  byte bVar2;
  undefined *puVar3;
  int iVar4;
  char *__s2;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  char *__s1;

  if (((param_1 == (undefined4 *)0x0) || (param_1[2] == 0)) || (param_1[4] == 0)) {
    return 0xffffffea;
  }
  mutex_lock(&DAT_c0829af0);
  __s1 = (char *)param_1[0x19];
  piVar6 = DAT_c0829afc + -0x50;
  puVar5 = DAT_c0829afc;
  if (__s1 == (char *)0x0) {
    while ((undefined4 **)puVar5 != &DAT_c0829afc) {
      if (*piVar6 == 0) goto LAB_c05d31aa;
      puVar5 = (undefined4 *)piVar6[0x50];
      piVar6 = puVar5 + -0x50;
    }
  }
  else if ((undefined4 **)DAT_c0829afc != &DAT_c0829afc) {
    do {
      __s2 = (char *)piVar6[0xd];
      if (__s2 == (char *)0x0) {
        __s2 = (char *)piVar6[4];
      }
      iVar4 = strcmp(__s1,__s2);
      if (iVar4 == 0) {
        if (*piVar6 == 0) goto LAB_c05d31aa;
        uVar7 = 0xfffffff0;
        goto LAB_c05d3194;
      }
      piVar1 = piVar6 + 0x50;
      piVar6 = (undefined4 *)*piVar1 + -0x50;
    } while ((undefined4 **)*piVar1 != &DAT_c0829afc);
  }
  uVar7 = 0xffffffed;
LAB_c05d3194:
  puVar3 = PTR_DAT_c0829b08;
  bVar2 = *(byte *)(param_1 + 0x1c);
  if ((bVar2 & 1) == 0) {
    puVar5 = param_1 + 0x1a;
    param_1[0x1b] = PTR_DAT_c0829b08;
    PTR_DAT_c0829b08 = (undefined *)puVar5;
    param_1[0x1a] = &DAT_c0829b04;
    *(undefined4 **)puVar3 = param_1 + 0x1a;
    printk(&DAT_c0775f28,*param_1);
    uVar7 = bVar2 & 1;
  }
LAB_c05d319e:
  mutex_unlock(&DAT_c0829af0);
  return uVar7;
LAB_c05d31aa:
  uVar7 = udc_bind_to_driver(piVar6,param_1);
  goto LAB_c05d319e;
}
