// 功能：功能未能确认；函数体调用了 FUN_0002a50e、FUN_00029c28。
// 名称：FUN_0002d6a8
// 地址：0x2d6a8
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d6a8(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0002a50e(param_1,param_2 + 8,0,"rekeying PTK");
    FUN_00029c28(param_2);
    FUN_0002c192(param_2);
    uVar1 = 0;
  }
  return uVar1;
}
