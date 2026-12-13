// 功能：功能未能确认；可见对 string、string_escape_mem 的调用。
// 名称：escaped_string
// 地址：0xc0534868
// 组件：Linux
// 反编译器：Ghidra 12.2

uint escaped_string(uint param_1,uint param_2,uint param_3,int param_4,undefined4 param_5,
                   undefined1 *param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = param_4 >> 8;
  if (iVar3 == 0) {
    return param_1;
  }
  if (param_3 < 0x11) {
    uVar2 = string(param_1,param_2,0,param_4,param_5);
    return uVar2;
  }
  uVar2 = 0;
  do {
    param_6 = param_6 + 1;
    switch(*param_6) {
    case 0x61:
      uVar2 = uVar2 | 0xf;
      break;
    default:
      if (uVar2 == 0) {
        uVar2 = 0x1f;
      }
      if (iVar3 < 0) {
        iVar3 = 1;
      }
      if (param_1 < param_2) {
        iVar1 = param_2 - param_1;
      }
      else {
        iVar1 = 0;
      }
      iVar3 = string_escape_mem(param_3,iVar3,param_1,iVar1,uVar2,0);
      return iVar3 + param_1;
    case 99:
      uVar2 = uVar2 | 2;
      break;
    case 0x68:
      uVar2 = uVar2 | 0x20;
      break;
    case 0x6e:
      uVar2 = uVar2 | 4;
      break;
    case 0x6f:
      uVar2 = uVar2 | 8;
      break;
    case 0x70:
      uVar2 = uVar2 | 0x10;
      break;
    case 0x73:
      uVar2 = uVar2 | 1;
    }
  } while( true );
}
