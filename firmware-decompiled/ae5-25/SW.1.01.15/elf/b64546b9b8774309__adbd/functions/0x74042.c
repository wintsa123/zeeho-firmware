// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_00074042
// 地址：0x74042
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00074042(undefined4 param_1,int param_2)

{
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0;
  if (param_2 == 0) {
    local_10 = 0;
  }
  else {
    local_c = FUN_00024060(param_2,&local_14,param_1);
    if (local_14 == 0) {
      FUN_00020326(0xd,0xbf,0x41,"a_dup.c",0x68);
      local_10 = 0;
    }
    else {
      local_18 = local_14;
      local_10 = FUN_00024c12(0,&local_18,local_c,param_1);
      FUN_0002a054(local_14);
    }
  }
  return local_10;
}
