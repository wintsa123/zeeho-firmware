// 功能：产测命令 0x5c 的处理入口。使用 0x8036ae4 发送 3 字节回复。
// 名称：FUN_080370ac
// 地址：0x80370ac
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080370ac(byte *param_1)

{
  byte local_c [8];

  local_c[0] = *param_1 | 0x80;
  local_c[1] = 0;
  switch(param_1[1]) {
  case 0:
    local_c[2] = FUN_0803c0d8(0x1b);
    break;
  case 1:
    local_c[2] = FUN_0803c0d8(0x1d);
    break;
  case 2:
    local_c[2] = FUN_0803c0d8(0x1c);
    break;
  case 3:
    local_c[2] = FUN_0803c0d8(0xd);
    break;
  case 4:
    local_c[2] = FUN_0803c0d8(0xc);
    break;
  case 5:
    local_c[2] = FUN_0803c0d8(2);
    break;
  case 6:
    local_c[2] = FUN_0803c0d8(8);
    break;
  case 7:
    local_c[2] = FUN_0803c0d8(0xb);
    break;
  case 8:
    local_c[2] = FUN_0803c0d8(10);
    break;
  case 9:
    local_c[2] = FUN_0803c0d8(9);
    break;
  case 10:
    local_c[2] = FUN_0803c0d8(0x1a);
    break;
  case 0xb:
    local_c[2] = FUN_0803c0d8(0xe);
    break;
  case 0xc:
    local_c[2] = FUN_0803c0d8(3);
    break;
  case 0xd:
    local_c[2] = FUN_0803c0d8(1);
    break;
  case 0xe:
    local_c[2] = FUN_0803c0d8(0);
    break;
  case 0xf:
    local_c[2] = FUN_0803c0d8(0x17);
    break;
  case 0x10:
    local_c[2] = FUN_0803c0d8(0x15);
    break;
  case 0x11:
    local_c[2] = FUN_0803c0d8(0x14);
    break;
  case 0x12:
    local_c[2] = FUN_0803c0d8(7);
    break;
  case 0x13:
    local_c[2] = FUN_0803c0d8(6);
    break;
  case 0x14:
    local_c[2] = FUN_0803c0d8(5);
    break;
  case 0x15:
    local_c[2] = FUN_0803c0d8(4);
    break;
  case 0x16:
    local_c[2] = FUN_0803c0d8(0x13);
    break;
  case 0x17:
    local_c[2] = FUN_0803c0d8(0x18);
    break;
  case 0x18:
    local_c[2] = FUN_0803c0d8(0x12);
    break;
  case 0x19:
    local_c[2] = FUN_0803c0d8(0x11);
    break;
  case 0x1a:
    local_c[2] = FUN_0803c0d8(0xf);
    break;
  case 0x1b:
    local_c[2] = FUN_0803c0d8(0x10);
    break;
  case 0x1c:
    local_c[2] = FUN_0803c0d8(0x37);
    break;
  default:
    local_c[1] = 5;
    local_c[2] = 0;
  }
  FUN_08036ae4(local_c,3);
  return;
}
