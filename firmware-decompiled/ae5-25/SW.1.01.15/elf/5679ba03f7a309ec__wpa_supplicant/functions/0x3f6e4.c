// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_0003e0e4。
// 名称：FUN_0003f6e4
// 地址：0x3f6e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f6e4(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0x4d0) == 0) && (*(int *)(param_1 + 0x4d4) != 0)) {
    FUN_000204c8(2,"TDLS: Sending Discovery Request to peer %02x:%02x:%02x:%02x:%02x:%02x",*param_2,
                 param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    uVar1 = FUN_0003e0e4(param_1,param_2,10,1,0,0,1,0,0);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
