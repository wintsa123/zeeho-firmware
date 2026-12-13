// 功能：功能未能确认；函数体调用了 FUN_0002c004、FUN_000337a0。
// 名称：FUN_0003dd0c
// 地址：0x3dd0c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003dd0c(int param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_0002c004(*(undefined4 *)(param_1 + 0x54c),*(undefined4 *)(param_2 + 4));
  if (iVar1 != 0) {
    FUN_000337a0(5,"WPA deinitialization for VLAN %d failed (%d)",*(undefined4 *)(param_2 + 4),iVar1
                );
  }
  FUN_000235a4(param_1,param_2 + 0x90);
  return;
}
