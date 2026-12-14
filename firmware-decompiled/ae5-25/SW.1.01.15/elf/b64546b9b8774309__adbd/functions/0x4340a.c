// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_00020326、FUN_0003dbde、FUN_0002a054，使用字符串 "a_i2d_fp.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004340a
// 地址：0x4340a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004340a(code *param_1,undefined4 param_2,undefined4 param_3)

{
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;

  local_c = 0;
  local_14 = 1;
  local_10 = (*param_1)(param_3,0);
  local_20 = FUN_00029df8(local_10,"a_i2d_fp.c",0x5b);
  local_18 = local_20;
  if (local_20 == 0) {
    FUN_00020326(0xd,0x74,0x41,"a_i2d_fp.c",0x5e);
    local_14 = 0;
  }
  else {
    (*param_1)(param_3,&local_20);
    while( true ) {
      local_1c = FUN_0003dbde(param_2,local_c + local_18,local_10);
      if (local_1c == local_10) break;
      if (local_1c < 1) {
        local_14 = 0;
        break;
      }
      local_c = local_1c + local_c;
      local_10 = local_10 - local_1c;
    }
    FUN_0002a054(local_18);
  }
  return local_14;
}
