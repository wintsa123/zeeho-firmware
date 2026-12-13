// 功能：功能未能确认；写入全局状态 0x20006258、0x2000625c；可见复制字节。
// 名称：FUN_0802a958
// 地址：0x802a958
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0802a958(uint param_1,byte *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint local_14;

  local_14 = param_1;
  iVar1 = FUN_0802ad48();
  if (iVar1 == 1) {
    if (param_2[1] == 1) {
      local_14 = local_14 | 0x10000000;
    }
    else {
      local_14 = local_14 & 0xefffffff;
    }
    uVar2 = (uint)*param_2;
    switch(uVar2) {
    case 0:
    case 3:
      iVar1 = FUN_0802adf0(&DAT_08053adc,&local_14);
      if (iVar1 == 0) {
        uVar2 = FUN_0802ad54(&DAT_08053adc,&local_14);
      }
      else {
        uVar2 = 2;
      }
      break;
    case 1:
      uVar2 = FUN_0802ad54(&DAT_08053ae8,&local_14);
      break;
    case 2:
      if (7 < param_3) {
        param_3 = 8;
      }
      _DAT_20006258 = local_14;
      _DAT_2000625c = param_3;
      if (param_4 != 0) {
        FUN_0802028c(0x20006260,param_4);
        uVar2 = FUN_0802ad54(&DAT_08053af4,&DAT_20006258);
      }
      break;
    default:
      uVar2 = 2;
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}
