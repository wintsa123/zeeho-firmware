// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ff6c、FUN_00040136、FUN_000219ac，操作全局量 DAT_000e4c08、DAT_000b0e54，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021b0a
// 地址：0x21b0a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00021b0a(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 local_24;
  int local_20;
  int local_10;
  int local_c;

  local_c = 0;
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    local_24 = param_1;
    local_20 = param_2;
    if (DAT_000e4c08 != 0) {
      local_10 = FUN_0003ff6c(DAT_000e4c08,&local_24);
      if (local_10 != -1) {
        local_c = FUN_00040136(DAT_000e4c08,local_10);
      }
    }
    if (local_c == 0) {
      local_c = FUN_000219ac(&local_24,&DAT_000b0e54,0x14);
    }
    if (local_c == 0) {
      uVar1 = 0;
    }
    else {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(local_c + 8);
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *(undefined4 *)(local_c + 0xc);
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = *(undefined4 *)(local_c + 0x10);
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}
