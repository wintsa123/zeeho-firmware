// 功能：功能未能确认；检查条件 param_2 < 5。
// 名称：FUN_ram_02e24c30
// 地址：0x2e24c30
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e24c30(undefined4 param_1,uint param_2,ushort *param_3)

{
  ushort uVar1;
  undefined4 local_20;
  undefined4 local_1c;

  uVar1 = *param_3;
  local_20 = 0;
  local_1c = 0;
  if (param_2 < 5) {
    FUN_ram_02e22e50();
  }
  else {
    FUN_ram_02e22e72(param_1,param_2,&local_20);
  }
  if (uVar1 - 1 != -1) {
    *(undefined4 *)(param_3 + (uVar1 - 1) * 0x58 + 0x98) = local_20;
  }
  return;
}
