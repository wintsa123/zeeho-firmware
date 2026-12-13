// 功能：功能未能确认；可见语句 local_c[1] = 5；调用 0x803bd38、0x803b6d8、0x8036ae4。
// 名称：FUN_08037c6e
// 地址：0x8037c6e
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08037c6e(byte *param_1)

{
  byte bVar1;
  byte local_c [4];

  local_c[0] = *param_1 | 0x80;
  local_c[1] = 0;
  bVar1 = param_1[2];
  switch(param_1[1]) {
  case 0:
    FUN_0803bd38(0x10,bVar1);
    break;
  case 1:
    FUN_0803bd38(0x11,bVar1);
    break;
  case 2:
    FUN_0803bd38(0x12,bVar1);
    break;
  case 3:
    FUN_0803bd38(7,bVar1);
    FUN_0803b6d8(1,bVar1 * 'd');
    break;
  case 4:
    FUN_0803bd38(8,bVar1);
    FUN_0803b6d8(0,bVar1 * 'd');
    break;
  case 5:
    FUN_0803bd38(5,bVar1);
    break;
  case 6:
    FUN_0803bd38(0,bVar1);
    break;
  case 7:
    FUN_0803bd38(1,bVar1);
    break;
  case 8:
    FUN_0803bd38(2,bVar1);
    break;
  case 9:
    FUN_0803bd38(3,bVar1);
    break;
  case 10:
    FUN_0803bd38(4,bVar1);
    break;
  case 0xb:
    FUN_0803bd38(6,bVar1);
    break;
  case 0xc:
    FUN_0803bd38(9,bVar1);
    break;
  case 0xd:
    FUN_0803bd38(10,bVar1);
    break;
  case 0xe:
    FUN_0803bd38(0xb,bVar1);
    break;
  case 0xf:
    FUN_0803bd38(0xc,bVar1);
    break;
  case 0x10:
    FUN_0803bd38(0xf,bVar1);
    break;
  case 0x11:
    FUN_0803bd38(0x13,bVar1);
    break;
  case 0x12:
    FUN_0803bd38(0xe,bVar1);
    break;
  case 0x13:
    FUN_0803bd38(0xd,bVar1);
    break;
  case 0x14:
    FUN_0803bd38(0x14,bVar1);
    break;
  default:
    local_c[1] = 5;
  }
  FUN_08036ae4(local_c,2);
  return;
}
