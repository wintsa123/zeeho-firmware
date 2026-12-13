// 功能：功能未能确认；可见对 hub_ext_port_status、usb_clear_port_feature 的调用。
// 名称：hub_port_debounce
// 地址：0xc05bcc04
// 组件：Linux
// 反编译器：Ghidra 12.2

uint hub_port_debounce(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort uStack_2c;
  ushort auStack_2a [3];

  iVar3 = 0x51;
  uVar4 = 0xffff;
  uVar5 = 0;
  do {
    uVar1 = hub_ext_port_status(param_1,param_2,0,auStack_2a,&uStack_2c,0);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = uStack_2c & 1;
    if ((uStack_2c & 1) == 0) {
      uVar2 = auStack_2a[0] & 1;
      if (uVar2 == uVar4) {
        if (param_3 != 1 || (uVar4 & 1) != 0) {
          uVar5 = uVar5 + 0x19;
        }
        uVar2 = uVar4;
        uVar1 = uVar5;
        if (99 < (int)uVar5) {
          return (uint)auStack_2a[0];
        }
      }
    }
    else {
      uVar1 = 0;
      uVar2 = auStack_2a[0] & 1;
      usb_clear_port_feature(*(undefined4 *)(param_1 + 4),param_2,0x10);
    }
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0xffffff92;
    }
    msleep(0x19);
    uVar4 = uVar2;
    uVar5 = uVar1;
  } while( true );
}
