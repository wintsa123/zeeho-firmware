// 功能：功能未能确认；写入全局状态 0x20006248、0x2000624c；可见填充内存。
// 名称：FUN_0802a8c8
// 地址：0x802a8c8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802a8c8(byte param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if ((char)param_1 < '\0') {
    if ((DAT_20006257 == '\x01') && (((param_2 ^ _DAT_20006248) & 0xfffffff) == 0)) {
      _DAT_20006248 = 0;
      _DAT_2000624c = 0;
      _DAT_20006254 = 0;
      FUN_080202a2(0x20006278,0,0x210);
      _DAT_20006250 = 0x20006278;
    }
  }
  else {
    param_1 = param_1 & 0x70;
    if (param_1 == 0x30) {
      FUN_0802a4dc(param_2,param_3,param_4);
    }
    else if (param_1 < 0x31) {
      if (param_1 == 0x10) {
        FUN_0802a4dc(param_2,param_3,param_4);
      }
      else if (param_1 == 0x20) {
        FUN_0802a4dc(param_2,param_3,param_4);
      }
    }
    else if (param_1 == 0x40) {
      FUN_0802a59c();
    }
  }
  return;
}
