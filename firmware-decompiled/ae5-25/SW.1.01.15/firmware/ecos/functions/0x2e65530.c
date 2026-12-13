// 功能：功能未能确认；调用 FUN_ram_02e6564c。
// 名称：FUN_ram_02e65530
// 地址：0x2e65530
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e65530(undefined4 *param_1)

{
  int unaff_gp;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_20 = *param_1;
  uStack_1c = param_1[1];
  FUN_ram_02e6564c(&local_20,2,unaff_gp + -0x1e818,&local_18);
  *param_1 = local_18;
  param_1[1] = uStack_14;
  return;
}
