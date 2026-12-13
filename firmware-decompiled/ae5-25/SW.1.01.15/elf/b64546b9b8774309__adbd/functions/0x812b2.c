// 功能：功能未能确认；函数体调用了 FUN_00082920、FUN_00082b84。
// 名称：FUN_000812b2
// 地址：0x812b2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000812b2(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 local_c;

  local_14 = param_3;
  local_10 = param_2;
  local_c = param_1;
  FUN_00082920(&DAT_000c6fbc,*param_2,&local_14);
  FUN_00082b84("pathlen",local_10[1],&local_14);
  return local_14;
}
