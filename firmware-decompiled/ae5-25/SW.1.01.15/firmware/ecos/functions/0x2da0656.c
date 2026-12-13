// 功能：将调用转交给 FUN_ram_02d9efcc。
// 名称：FUN_ram_02da0656
// 地址：0x2da0656
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da0656(undefined4 *param_1,undefined4 param_2,uint *param_3,int *param_4)

{
  FUN_ram_02d9efcc(*(undefined1 *)(param_1 + 9),*param_1,0,*param_3 | *param_4 << 8);
  return;
}
