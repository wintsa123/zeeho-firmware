// 功能：功能未能确认；写入全局状态 0x2000e618；检查 DAT_20009aeb == '\x01'。
// 名称：FUN_0803bd38
// 地址：0x803bd38
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803bd38(undefined4 param_1,undefined4 param_2)

{
  switch(param_1) {
  case 0:
    FUN_08012130(0x40011800,2,param_2);
    break;
  case 1:
    FUN_08012130(0x40011800,1,param_2);
    break;
  case 2:
    FUN_08012130(0x40010c00,4,param_2);
    break;
  case 3:
    FUN_08012130(0x40011c00,0x800,param_2);
    break;
  case 4:
    FUN_08012130(0x40010c00,0x20,param_2);
    break;
  case 5:
    if (DAT_20009aeb == '\x01') {
      param_2 = 0;
    }
    FUN_08012130(0x40010c00,8,param_2);
    break;
  case 6:
    FUN_08012130(0x40012000,0x8000,param_2);
    break;
  case 7:
    FUN_08012130(0x40012000,0x4000,param_2);
    break;
  case 8:
    FUN_08012130(0x40012000,0x2000,param_2);
    break;
  case 9:
    FUN_08012130(0x40012000,0x1000,param_2);
    break;
  case 10:
    FUN_08012130(0x40012000,0x800,param_2);
    break;
  case 0xb:
    FUN_08012130(0x40012000,0x400,param_2);
    break;
  case 0xc:
    FUN_08012130(0x40012000,0x200,param_2);
    break;
  case 0xd:
    FUN_08012130(0x40011800,0x800,param_2);
    break;
  case 0xe:
    FUN_08012130(0x40011c00,0x400,param_2);
    break;
  case 0xf:
    FUN_08012130(0x40011000,0x40,param_2);
    break;
  case 0x10:
    FUN_08012130(0x40010800,0x100,param_2);
    break;
  case 0x11:
    FUN_08012130(0x40011000,0x200,param_2);
    DAT_2000e618 = (undefined1)param_2;
    break;
  case 0x12:
    FUN_08012130(0x40011000,0x100,param_2);
    break;
  case 0x13:
    FUN_08012130(0x40010800,8,param_2);
    break;
  case 0x16:
    FUN_08012130(0x40011800,0x10,param_2);
    break;
  case 0x17:
    FUN_08012130(0x40011800,4,param_2);
    break;
  case 0x18:
    FUN_08012130(0x40011800,0x4000,param_2);
    break;
  case 0x19:
    FUN_08012130(0x40012000,8,param_2);
    break;
  case 0x1b:
    FUN_08012130(0x40011800,0x2000,param_2);
    break;
  case 0x1c:
    FUN_08012130(0x40010800,0x20,param_2);
    break;
  case 0x1d:
    FUN_08012130(0x40011000,0x2000,param_2);
    break;
  case 0x1e:
    FUN_08012130(0x40011400,0x800,param_2);
    break;
  case 0x1f:
    FUN_08012130(0x40011800,0x40,param_2);
    break;
  case 0x20:
    FUN_08012130(0x40011000,0x10,param_2);
    break;
  case 0x21:
    FUN_08012130(0x40011800,8,param_2);
    break;
  case 0x22:
    FUN_08012130(0x40011000,0x8000,param_2);
    break;
  case 0x23:
    FUN_08012130(0x40010c00,1,param_2);
    break;
  case 0x24:
    FUN_08012130(0x40011400,0x80,param_2);
    break;
  case 0x25:
    FUN_08012130(0x40012000,4,param_2);
    break;
  case 0x26:
    FUN_08012130(0x40012000,0x20,param_2);
    break;
  case 0x27:
    FUN_08012130(0x40012000,0x10,param_2);
    break;
  case 0x28:
    FUN_08012130(0x40010c00,0x80,param_2);
  }
  return;
}
