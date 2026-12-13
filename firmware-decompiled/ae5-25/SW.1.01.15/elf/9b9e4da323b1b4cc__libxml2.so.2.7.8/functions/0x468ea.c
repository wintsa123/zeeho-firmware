// 功能：功能未能确认；可见调用方 xmlHashAddEntry3。
// 名称：FUN_000468ea
// 地址：0x468ea
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000468ea(undefined4 *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  uint uVar1;
  undefined4 extraout_r1;
  byte *pbVar2;

  if (param_2 == (byte *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)*param_2 * 0x1e;
    while( true ) {
      if (*param_2 == 0) break;
      uVar1 = uVar1 ^ (uVar1 >> 3) + uVar1 * 0x20 + (uint)*param_2;
      param_2 = param_2 + 1;
    }
  }
  pbVar2 = (byte *)0x0;
  if (param_3 != (byte *)0x0) {
    while( true ) {
      pbVar2 = param_3 + 1;
      if (*param_3 == 0) break;
      uVar1 = uVar1 ^ (uVar1 >> 3) + uVar1 * 0x20 + (uint)*param_3;
      param_3 = pbVar2;
    }
  }
  if (param_4 != (byte *)0x0) {
    while( true ) {
      if (*param_4 == 0) break;
      pbVar2 = (byte *)((uVar1 >> 3) + uVar1 * 0x20 + (uint)*param_4);
      uVar1 = uVar1 ^ (uint)pbVar2;
      param_4 = param_4 + 1;
    }
  }
  FUN_000a638c(uVar1,*param_1,pbVar2);
  return extraout_r1;
}
