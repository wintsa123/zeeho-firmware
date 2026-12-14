// 功能：按全局状态 0x20005550 分派状态处理例程。
// 名称：FUN_08021614
// 地址：0x8021614
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08021614(void)

{
  switch(DAT_20005550) {
  case 0:
    FUN_08020ed4();
    FUN_08020fe0();
    FUN_0802106c();
    FUN_080210b4();
    FUN_08021280();
    FUN_080347b0();
    break;
  case 1:
    FUN_080215e8();
    break;
  case 2:
  case 3:
  case 4:
    FUN_0802106c();
    FUN_080210b4();
    break;
  case 5:
    FUN_0802106c();
    FUN_080210b4();
    FUN_08020f70();
    FUN_08020fe0();
    break;
  case 6:
    FUN_0802106c();
    FUN_080210b4();
    FUN_08020fe0();
    FUN_0803c510();
    break;
  case 7:
  case 8:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x11:
  case 0x12:
    break;
  case 9:
    FUN_08021088();
    FUN_080211e0();
    FUN_08021328();
    FUN_08020f70();
    break;
  default:
    DAT_20005550 = 0;
    break;
  case 0xe:
    FUN_0802106c();
    FUN_080210b4();
    FUN_08020ed4();
    break;
  case 0x10:
    FUN_0802106c();
    FUN_080210b4();
    FUN_08020ed4();
    FUN_08020fe0();
    break;
  case 0x13:
    FUN_08020fe0();
    FUN_0802106c();
    FUN_080210b4();
    FUN_08020ed4();
  }
  return;
}
