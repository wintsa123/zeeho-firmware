// 功能：功能未能确认；可见对 cdev_init、cdev_add 的调用。
// 名称：gpiochip_setup_dev
// 地址：0xc054636c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int gpiochip_setup_dev(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;

  puVar3 = param_1 + 0x50;
  cdev_init(puVar3,&DAT_c06ea9d8);
  uVar2 = _DAT_c0848130;
  param_1[0x59] = 0;
  param_1[0x53] = (uint)(param_1 + 4);
  uVar2 = uVar2 & 0xfff00000 | *param_1;
  param_1[0x42] = uVar2;
  iVar1 = cdev_add(puVar3,uVar2,1);
  if (iVar1 < 0) {
    dev_warn(((undefined4 *)param_1[0x61])[1] + 8,"(%s): failed to add char device %d:%d\n",
             *(undefined4 *)param_1[0x61],_DAT_c0848130 >> 0x14,*param_1);
    iVar1 = device_add(param_1 + 2);
  }
  else {
    iVar1 = device_add(param_1 + 2);
  }
  if (iVar1 == 0) {
    param_1[0x4c] = 0xc0545f89;
    return 0;
  }
  cdev_del(puVar3);
  return iVar1;
}
