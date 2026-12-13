// 功能：功能未能确认；函数体调用了 FUN_0006e29e、FUN_00020326。
// 名称：FUN_0006e3d0
// 地址：0x6e3d0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006e3d0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0006e29e(param_1,0x12,param_2,0,0);
  if ((int)uVar1 < 0) {
    FUN_00020326(0x26,0xaa,0x8a,"eng_ctrl.c",0xf0);
    uVar2 = 0;
  }
  else if ((((uVar1 & 4) == 0) && ((uVar1 & 1) == 0)) && ((uVar1 & 2) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
