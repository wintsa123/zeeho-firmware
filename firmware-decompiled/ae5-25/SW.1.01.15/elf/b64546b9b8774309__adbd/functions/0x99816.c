// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000997ea、FUN_0003ff6c、FUN_00040136，操作全局量 DAT_000cbdb0、DAT_000e5274，根据条件分支处理，返回处理结果。
// 名称：FUN_00099816
// 地址：0x99816
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00099816(undefined4 param_1)

{
  undefined4 local_24 [5];
  int local_10;
  int local_c;

  local_24[0] = param_1;
  local_c = FUN_000997ea(local_24,&DAT_000cbdb0,0x13);
  if (local_c == 0) {
    if (DAT_000e5274 == 0) {
      local_c = 0;
    }
    else {
      local_10 = FUN_0003ff6c(DAT_000e5274,local_24);
      if (local_10 < 0) {
        local_c = 0;
      }
      else {
        local_c = FUN_00040136(DAT_000e5274,local_10);
      }
    }
  }
  return local_c;
}
