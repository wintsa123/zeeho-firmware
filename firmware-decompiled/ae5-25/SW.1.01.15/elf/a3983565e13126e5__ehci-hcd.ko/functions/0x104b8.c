// 功能：实现 ehci_hub_status_data：处理相关业务逻辑；调用 disableIRQinterrupts、DataSynchronizationBarrier、mod_timer，操作全局量 LAB_00010544、LAB_00010586，根据条件分支处理，包含循环遍历。
// 名称：ehci_hub_status_data
// 地址：0x104b8
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 ehci_hub_status_data(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;

  uVar1 = 0;
  *param_2 = 0;
  uVar7 = *(uint *)(param_1 + 0x238) & 0xf;
  if ((int)(*(uint *)(param_1 + 0x238) << 0x1c) < 0) {
    param_2[1] = 0;
    uVar6 = 2;
  }
  else {
    uVar6 = 1;
  }
  iVar5 = *(int *)(param_1 + 0x324);
  if (_LANCHOR1 == '\0') {
    uVar8 = 0x2a;
  }
  else {
    uVar8 = 10;
  }
  disableIRQinterrupts();
  if ((int)((uint)*(byte *)(param_1 + 0x354) << 0x1d) < 0) {
    DataSynchronizationBarrier(0xf);
    uVar4 = *(uint *)(*(int *)(param_1 + 0x230) + 4) >> 0x10;
  }
  else {
    uVar4 = 0xffffffff;
  }
  if (uVar7 != 0) {
    uVar3 = 0;
    do {
      while (((1 << (uVar3 & 0xff) & uVar4) == 0 ||
             (DataSynchronizationBarrier(0xf),
             (uVar8 & *(uint *)(*(int *)(param_1 + 0x230) + uVar3 * 4 + 0x44)) == 0))) {
        if ((int)((*(uint *)(param_1 + 0x31c) >> (uVar3 & 0xff)) << 0x1f) < 0) {
LAB_00010544:
          if (uVar3 < 7) goto LAB_00010586;
          goto LAB_00010548;
        }
        iVar2 = *(int *)(param_1 + 0x2d4 + uVar3 * 4);
        uVar1 = 0;
        if ((iVar2 != 0) && (uVar1 = jiffies - iVar2, -1 < (int)uVar1)) goto LAB_00010544;
LAB_0001055c:
        uVar3 = uVar3 + 1;
        if ((int)uVar7 <= (int)uVar3) goto LAB_0001059c;
      }
      if (6 < uVar3) {
LAB_00010548:
        iVar5 = 4;
        uVar1 = 1 << (uVar3 - 7 & 0xff) | (uint)param_2[1];
        param_2[1] = (byte)uVar1;
        goto LAB_0001055c;
      }
LAB_00010586:
      uVar3 = uVar3 + 1;
      uVar1 = (uint)*param_2 | 1 << (uVar3 & 0xff);
      iVar5 = 4;
      *param_2 = (byte)uVar1;
    } while ((int)uVar3 < (int)uVar7);
  }
LAB_0001059c:
  if (*(int *)(param_1 + 0x324) != 0) {
    mod_timer(param_1 + 0x70,jiffies + 3,uVar1,&jiffies,param_4);
  }
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  return uVar6;
}
