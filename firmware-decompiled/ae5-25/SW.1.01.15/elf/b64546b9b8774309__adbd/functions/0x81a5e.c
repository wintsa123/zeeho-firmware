// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c33c、FUN_00020326、FUN_00020d7e、FUN_000830e4、FUN_00081b7a，使用字符串 "v3_conf.c"，根据条件分支处理。
// 名称：FUN_00081a5e
// 地址：0x81a5e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00081a5e(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 *local_10;
  int local_c;

  local_c = 0;
  local_18 = 0;
  local_10 = (undefined4 *)0x0;
  local_14 = 0;
  local_18 = FUN_0002c33c(param_1,0);
  if (local_18 == 0) {
    FUN_00020326(0x22,0x74,0x73,"v3_conf.c",0x10f);
    FUN_00020d7e(2,"name=",param_1);
  }
  else {
    if (param_4 == 1) {
      local_c = FUN_000830e4(param_2,&local_1c);
    }
    else if (param_4 == 2) {
      local_c = FUN_00081b7a(param_2,param_5,&local_1c);
    }
    if (local_c == 0) {
      FUN_00020326(0x22,0x74,0x74,"v3_conf.c",0x11b);
      FUN_00020d7e(2,"value=",param_2);
    }
    else {
      local_10 = (undefined4 *)FUN_000279b6(4);
      if (local_10 == (undefined4 *)0x0) {
        FUN_00020326(0x22,0x74,0x41,"v3_conf.c",0x122);
      }
      else {
        local_10[2] = local_c;
        *local_10 = local_1c;
        local_c = 0;
        local_14 = FUN_0007ede4(0,local_18,param_3,local_10);
      }
    }
  }
  FUN_00022b3a(local_18);
  FUN_00027a16(local_10);
  if (local_c != 0) {
    FUN_0002a054(local_c);
  }
  return local_14;
}
