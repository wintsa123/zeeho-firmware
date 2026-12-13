// 功能：功能未能确认；函数体调用了 FUN_00025908、FUN_00020d64。
// 名称：FUN_0008b682
// 地址：0x8b682
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008b682(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_00025908(param_3,0,0x8c69d,param_1,param_2,param_2);
  if (iVar1 == 1) {
    FUN_00020d64(param_1,param_2 + 8,1,1,"setting session timeout to %d seconds",param_3);
  }
  return;
}
