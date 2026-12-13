// 功能：功能未能确认；根据 *(undefined1 *)(param_1 + 0x2c) 分派处理分支。
// 名称：sp_udc_ep_maxpacket_reset
// 地址：0xc05d34b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d3500) */

undefined4 sp_udc_ep_maxpacket_reset(int param_1)

{
  undefined4 uVar1;

  switch(*(undefined1 *)(param_1 + 0x2c)) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
    uVar1 = 0;
    *(undefined2 *)(param_1 + 0x1a) = 0x40;
    break;
  case 5:
    uVar1 = 0;
    *(undefined2 *)(param_1 + 0x1a) = 0xc00;
    break;
  case 0xc:
    uVar1 = 0;
    *(undefined2 *)(param_1 + 0x1a) = 0x400;
    break;
  default:
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
