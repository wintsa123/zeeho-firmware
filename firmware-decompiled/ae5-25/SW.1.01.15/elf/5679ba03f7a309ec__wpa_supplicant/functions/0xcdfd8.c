// 功能：功能未能确认；函数体调用了 FUN_00020a34。
// 名称：FUN_000cdfd8
// 地址：0xcdfd8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cdfd8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;

  FUN_00020a34(param_1,2,"Shared frequencies (len=%u): %s",param_4,param_2,param_2);
  for (iVar1 = 0; iVar1 != param_4; iVar1 = iVar1 + 1) {
    FUN_00020a34(param_1,2,"freq[%u]: %d, flags=0x%X",iVar1,*param_3,param_3[1]);
    param_3 = param_3 + 2;
  }
  return;
}
