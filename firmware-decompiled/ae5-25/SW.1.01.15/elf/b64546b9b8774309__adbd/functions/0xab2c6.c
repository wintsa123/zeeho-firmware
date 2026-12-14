// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_00029df8，使用字符串 "ui_lib.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_000ab2c6
// 地址：0xab2c6
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_000ab2c6(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *local_c;

  local_c = (int *)0x0;
  if (param_2 == 0) {
    FUN_00020326(0x28,0x6d,0x43,"ui_lib.c",0x93);
  }
  else if ((((param_4 == 1) || (param_4 == 2)) || (param_4 == 3)) && (param_6 == 0)) {
    FUN_00020326(0x28,0x6d,0x69,"ui_lib.c",0x98);
  }
  else {
    local_c = (int *)FUN_00029df8(0x20,"ui_lib.c",0x9a);
    if (local_c != (int *)0x0) {
      local_c[1] = param_2;
      local_c[7] = (uint)(param_3 != 0);
      local_c[2] = param_5;
      *local_c = param_4;
      local_c[3] = param_6;
    }
  }
  return local_c;
}
