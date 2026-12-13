// 功能：功能未能确认；检查条件 param_2 < 0x1001。
// 名称：FUN_00025378
// 地址：0x25378
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00025378(undefined4 param_1,uint param_2)

{
  uint uVar1;

  if (param_2 < 0x1001) {
    uVar1 = (uint)(byte)(&DAT_00035200)[param_2 - 1 >> 3];
  }
  else {
    uVar1 = FUN_00023e04(param_2);
  }
  FUN_00024e54(param_1,&DAT_0003e628 + uVar1 * 0x10,1);
  return;
}
