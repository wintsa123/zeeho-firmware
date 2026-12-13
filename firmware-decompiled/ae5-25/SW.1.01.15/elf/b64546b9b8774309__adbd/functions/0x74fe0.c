// 功能：功能未能确认；检查 param_1 与掩码 0x200 按位与的结果是否为零。
// 名称：FUN_00074fe0
// 地址：0x74fe0
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00074fe0(uint param_1,code *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  int local_10;
  undefined4 local_c;

  iVar1 = (*param_2)(param_3,&DAT_000c5a28,1);
  if (iVar1 == 0) {
    local_14 = -1;
  }
  else if ((param_1 & 0x200) == 0) {
    local_14 = FUN_00074f62(param_2,param_3,param_4[2],*param_4);
    if (local_14 < 0) {
      local_14 = -1;
    }
    else {
      local_14 = local_14 + 1;
    }
  }
  else {
    local_1c = param_4[1];
    local_18 = param_4;
    local_c = FUN_00026f58(&local_1c,0);
    local_20 = FUN_00029df8(local_c,"a_strex.c",0x119);
    if (local_20 == 0) {
      local_14 = -1;
    }
    else {
      local_10 = local_20;
      FUN_00026f58(&local_1c,&local_20);
      local_14 = FUN_00074f62(param_2,param_3,local_10,local_c);
      FUN_0002a054(local_10);
      if (local_14 < 0) {
        local_14 = -1;
      }
      else {
        local_14 = local_14 + 1;
      }
    }
  }
  return local_14;
}
