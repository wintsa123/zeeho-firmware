// 功能：功能未能确认；检查条件 param_2 < 5。
// 名称：FUN_ram_02e25ab8
// 地址：0x2e25ab8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e25ab8(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  if (param_2 < 5) {
    FUN_ram_02e22e50();
  }
  else {
    FUN_ram_02e22e72(param_1,param_2,&local_18);
  }
  *(undefined4 *)(*(int *)(param_3 + 0x28ec) + 8) = local_18;
  return;
}
