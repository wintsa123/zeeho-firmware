// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02e5f9f0
// 地址：0x2e5f9f0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5f9f0(undefined1 *param_1,int param_2)

{
  int iVar1;

  for (iVar1 = 0; iVar1 != param_2; iVar1 = iVar1 + 1) {
    FUN_ram_02e6869e("0x%02x%02x\n",*param_1,param_1[1]);
    param_1 = param_1 + 2;
  }
  return;
}
