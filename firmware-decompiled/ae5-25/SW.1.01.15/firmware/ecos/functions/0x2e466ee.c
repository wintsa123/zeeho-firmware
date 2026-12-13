// 功能：功能未能确认；检查条件 param_3 == 0xff。
// 名称：FUN_ram_02e466ee
// 地址：0x2e466ee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e466ee(int param_1,uint param_2,int param_3)

{
  if (param_3 == 0xff) {
    param_2 = *(uint *)(param_1 * 4 + -0x63ff5c00) | param_2 << 0x1a;
  }
  else {
    param_2 = param_2 | param_3 << 0x13;
  }
  *(uint *)(param_1 * 4 + -0x63ff5c00) = param_2;
  return 0;
}
