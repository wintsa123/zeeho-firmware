// 功能：功能未能确认；函数体调用了 FUN_0005a5d0、FUN_00020f7a。
// 名称：FUN_0005a760
// 地址：0x5a760
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005a760(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;

  FUN_0005a5d0(param_1,0xdd,param_3,param_4,param_4);
  uVar1 = FUN_00020f7a(param_1,1);
  puVar2 = (undefined1 *)FUN_00020f7a(param_1,4);
  *puVar2 = 0x50;
  puVar2[1] = 0x6f;
  puVar2[2] = 0x9a;
  puVar2[3] = 9;
  FUN_000204c8(2,"P2P: * P2P IE header");
  return uVar1;
}
