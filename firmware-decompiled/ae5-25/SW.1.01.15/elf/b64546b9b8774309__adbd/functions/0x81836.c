// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_00024060、FUN_000279b6、FUN_0007ed8a、FUN_00027a16，使用字符串 "v3_conf.c"，并访问全局量 LAB_000818e4，根据条件分支处理。
// 名称：FUN_00081836
// 地址：0x81836
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00081836(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int local_c;

  if (*(int *)(param_1 + 8) == 0) {
    local_c = (**(code **)(param_1 + 0x18))(param_4,0);
    local_18 = FUN_00029df8(local_c,"v3_conf.c",0xc1);
    if (local_18 == 0) goto LAB_000818e4;
    local_1c = local_18;
    (**(code **)(param_1 + 0x18))(param_4,&local_1c);
  }
  else {
    local_18 = 0;
    local_c = FUN_00024060(param_4,&local_18,*(undefined4 *)(param_1 + 8));
    if (local_c < 0) goto LAB_000818e4;
  }
  local_10 = (int *)FUN_000279b6(4);
  if (local_10 != (int *)0x0) {
    local_10[2] = local_18;
    *local_10 = local_c;
    local_14 = FUN_0007ed8a(0,param_2,param_3,local_10);
    if (local_14 != 0) {
      FUN_00027a16(local_10);
      return local_14;
    }
  }
LAB_000818e4:
  FUN_00020326(0x22,0x87,0x41,"v3_conf.c",0xd0);
  return 0;
}
