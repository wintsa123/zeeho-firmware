// 功能：功能未能确认；函数体调用了 FUN_000310e8、FUN_0003247e。
// 名称：FUN_000311dc
// 地址：0x311dc
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000311dc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 auStack_14 [2];

  iVar1 = FUN_000310e8(param_1,&local_18,auStack_14);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0003247e(local_18,auStack_14[0],&LAB_00031134_1,param_1,0);
    uVar2 = 0;
  }
  return uVar2;
}
