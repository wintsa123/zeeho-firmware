// 功能：功能未能确认；调用 FUN_ram_02e687b2、FUN_ram_02e687c4。
// 名称：FUN_ram_02e69cba
// 地址：0x2e69cba
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69cba(uint *param_1,uint param_2)

{
  FUN_ram_02e687b2();
  *param_1 = param_2 & *param_1;
  FUN_ram_02e687c4();
  return;
}
