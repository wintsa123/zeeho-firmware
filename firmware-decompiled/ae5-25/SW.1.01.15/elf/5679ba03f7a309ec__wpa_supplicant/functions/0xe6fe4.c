// 功能：功能未能确认；可见对 nla_data 的调用。
// 名称：FUN_000e6fe4
// 地址：0xe6fe4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000e6fe4(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;

  iVar1 = *(int *)(param_2 + 0x18);
  if (iVar1 != 0) {
    iVar2 = *param_1;
    memset(&local_bc,0,0xa4);
    local_c0 = (int)param_1 + 0x3b;
    local_bc = nla_data(iVar1);
    uStack_b8 = param_3;
    FUN_000d2318(*(undefined4 *)(iVar2 + 0x40),0x11,&local_c0);
  }
  return;
}
