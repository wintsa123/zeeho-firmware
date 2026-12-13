// 功能：功能未能确认；函数体调用了 FUN_00024060、FUN_000410a6。
// 名称：FUN_00074898
// 地址：0x74898
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00074898(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  int local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = FUN_00024060(param_3,&local_10,param_1);
  bVar1 = local_10 != 0;
  if (bVar1) {
    FUN_000410a6(local_10,local_c,param_4,param_5,param_2,0);
    FUN_0002a054(local_10);
  }
  return bVar1;
}
