// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090964、FUN_00020326、FUN_0008e0fa，使用字符串 "ec_curve.c"，并访问全局量 DAT_000cb0b4，根据条件分支处理。
// 名称：FUN_00090c76
// 地址：0x90c76
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00090c76(int param_1)

{
  int local_10;
  uint local_c;

  local_10 = 0;
  if (param_1 < 1) {
    local_10 = 0;
  }
  else {
    for (local_c = 0; local_c < 0x43; local_c = local_c + 1) {
      if (param_1 == *(int *)(&DAT_000cb0b4 + local_c * 0xc)) {
        local_10 = FUN_00090964(*(undefined4 *)(&DAT_000cb0b8 + local_c * 0xc));
        break;
      }
    }
    if (local_10 == 0) {
      FUN_00020326(0x10,0xae,0x81,"ec_curve.c",0x7f2);
      local_10 = 0;
    }
    else {
      FUN_0008e0fa(local_10,param_1);
    }
  }
  return local_10;
}
