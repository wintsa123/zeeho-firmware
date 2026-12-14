// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008074c、FUN_00090396，使用字符串 "addgroup"，并访问全局量 DAT_000adc87，根据条件分支处理。
// 名称：FUN_0007e5c0
// 地址：0x7e5c0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007e5c0(undefined4 *param_1,undefined *param_2)

{
  char *local_28;
  char *local_24;
  undefined4 local_20;
  undefined *puStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_28 = "addgroup";
  if (param_2 == (undefined *)0x0) {
    local_24 = "--gid";
    local_20 = FUN_0008074c(param_1[3]);
    local_18 = *param_1;
    puStack_1c = &DAT_000adc87;
    uStack_14 = 0;
  }
  else {
    local_20 = *param_1;
    local_24 = "--";
    local_18 = 0;
    puStack_1c = param_2;
  }
  FUN_00090396(&local_28);
  return;
}
