// 功能：功能未能确认；可见对 usb_clear_port_feature、set_port_feature 的调用。
// 名称：hub_power_on
// 地址：0xc05ba39c
// 组件：Linux
// 反编译器：Ghidra 12.2

void hub_power_on(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  iVar1 = *(int *)(param_1 + 4);
  bVar4 = true;
  if (0 < *(int *)(iVar1 + 0x26c)) {
    uVar3 = 1;
    do {
      while( true ) {
        uVar2 = uVar3 + 0x1f & (int)uVar3 >> 0x20;
        if (!bVar4) {
          uVar2 = uVar3;
        }
        if ((int)((*(uint *)(param_1 + 0x44 + ((int)uVar2 >> 5) * 4) >> (uVar3 & 0x1f)) << 0x1f) < 0
           ) break;
        usb_clear_port_feature();
        iVar1 = *(int *)(param_1 + 4);
        uVar3 = uVar3 + 1;
        bVar4 = uVar3 <= *(uint *)(iVar1 + 0x26c);
        if ((int)*(uint *)(iVar1 + 0x26c) < (int)uVar3) goto LAB_c05ba3f8;
      }
      set_port_feature(iVar1,uVar3,8);
      iVar1 = *(int *)(param_1 + 4);
      uVar3 = uVar3 + 1;
      bVar4 = uVar3 <= *(uint *)(iVar1 + 0x26c);
    } while ((int)uVar3 <= (int)*(uint *)(iVar1 + 0x26c));
  }
LAB_c05ba3f8:
  if (param_2 == 0) {
    return;
  }
  uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0x50) + 5) << 1;
  if (uVar3 < 100) {
    uVar3 = 100;
  }
  msleep(uVar3);
  return;
}
