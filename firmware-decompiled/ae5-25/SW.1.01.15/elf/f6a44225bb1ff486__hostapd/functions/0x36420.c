// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035fc2、FUN_000337a0、FUN_00074856、FUN_00074874，使用字符串 "PASN: Frame hash using SHA-256"，根据条件分支处理。
// 名称：FUN_00036420
// 地址：0x36420
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00036420(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = param_4;
  uStack_c = param_3;
  iVar1 = FUN_00035fc2();
  if (iVar1 == 0) {
    FUN_000337a0(2,"PASN: Frame hash using SHA-256");
    FUN_00074856(1,&uStack_c,&local_10,param_5);
  }
  else {
    FUN_000337a0(2,"PASN: Frame hash using SHA-384");
    FUN_00074874(1,&uStack_c,&local_10,param_5);
  }
  return;
}
