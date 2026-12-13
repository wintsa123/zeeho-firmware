// 功能：功能未能确认；函数体调用了 FUN_00029df8、FUN_000410a6。
// 名称：FUN_0007481a
// 地址：0x7481a
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0007481a(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  int local_14;
  int local_10;
  undefined4 local_c;

  local_c = (*param_1)(param_3,0);
  local_14 = FUN_00029df8(local_c,"a_digest.c",0x52);
  bVar1 = local_14 != 0;
  local_10 = local_14;
  if (bVar1) {
    (*param_1)(param_3,&local_14);
    FUN_000410a6(local_10,local_c,param_4,param_5,param_2,0);
    FUN_0002a054(local_10);
  }
  else {
    FUN_00020326(0xd,0xb8,0x41,"a_digest.c",0x54);
  }
  return bVar1;
}
