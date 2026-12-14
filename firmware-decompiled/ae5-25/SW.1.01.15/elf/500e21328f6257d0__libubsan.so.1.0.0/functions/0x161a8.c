// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000154b4、FUN_00014c98、FUN_000154f0，使用字符串 "execution reached the end of a value-returnin…"。
// 名称：FUN_000161a8
// 地址：0x161a8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000161a8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_f8;
  undefined4 local_f4;
  char *local_f0;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_34;
  undefined4 uStack_30;

  local_13c = *param_1;
  uStack_138 = param_1[1];
  uStack_134 = param_1[2];
  local_110 = 1;
  local_10c = local_13c;
  uStack_108 = uStack_138;
  uStack_104 = uStack_134;
  FUN_000154b4(&local_13c,param_2,param_3,param_4,1,local_13c,uStack_138,uStack_134);
  local_10c = *param_1;
  uStack_108 = param_1[1];
  uStack_104 = param_1[2];
  local_110 = 1;
  local_f4 = 0x10;
  local_f0 = "execution reached the end of a value-returning function without returning a value";
  local_f8 = 0;
  local_68 = 0;
  uStack_64 = 0;
  local_60 = 0;
  uStack_5c = 0;
  local_58 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_44 = 0;
  uStack_40 = 0;
  local_34 = 0;
  uStack_30 = 0;
  FUN_00014c98(&local_110);
  FUN_000154f0(&local_13c);
  return;
}
