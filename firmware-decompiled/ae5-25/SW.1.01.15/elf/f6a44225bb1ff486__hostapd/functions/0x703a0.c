// 功能：功能未能确认；函数体调用了 FUN_0007020c、FUN_00070314。
// 名称：FUN_000703a0
// 地址：0x703a0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_000703a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [20];

  iVar1 = FUN_0007020c(param_1,param_2,auStack_20);
  if (iVar1 == 0) {
    uVar2 = FUN_00070314(auStack_20,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
