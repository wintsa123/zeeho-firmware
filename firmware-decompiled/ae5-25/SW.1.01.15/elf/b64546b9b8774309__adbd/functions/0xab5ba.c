// 功能：功能未能确认；函数体调用了 FUN_0003d636、FUN_000ab372。
// 名称：FUN_000ab5ba
// 地址：0xab5ba
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_000ab5ba(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int local_c;

  local_c = 0;
  if ((param_2 == 0) || (local_c = FUN_0003d636(param_2), local_c != 0)) {
    uVar1 = FUN_000ab372(param_1,local_c,1,2,param_3,param_4,param_5,param_6,param_7);
    return uVar1;
  }
  FUN_00020326(0x28,0x6a,0x41,"ui_lib.c",0x11f);
  return 0xffffffff;
}
