// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b1494、FUN_001b099c、FUN_001a9238、FUN_0019ceb0、FUN_00197ec8，使用字符串 "proxy"，并访问全局量 DAT_00000005，根据条件分支处理。
// 名称：FUN_0019cff0
// 地址：0x19cff0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0019cff0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;

  iVar1 = FUN_001b1494(param_1[0xb8]);
  if (iVar1 == 0) {
    *(byte *)(param_1 + 0xb9) = *(byte *)(param_1 + 0xb9) | 1;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1[0xb6];
      iVar1 = param_1[0xb6];
      param_2 = (undefined4 *)0x0;
      goto joined_r0x0019d06e;
    }
  }
  else if (param_2 == (undefined4 *)0x0) {
    *(byte *)(param_1 + 0xb9) = *(byte *)(param_1 + 0xb9) | 1;
  }
  else {
    iVar1 = param_1[0xb8];
    puVar2 = (undefined4 *)
             FUN_001b099c(param_1,*(undefined4 *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x2c));
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(byte *)(param_1 + 0xb9) = *(byte *)(param_1 + 0xb9) | 1;
    *param_2 = param_1[0xb6];
    param_2 = puVar2;
  }
  iVar1 = param_1[0xb6];
joined_r0x0019d06e:
  if (iVar1 == 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x19) < 0) {
      param_2 = (undefined4 *)&DAT_00000005;
      pcVar3 = "proxy";
    }
    else {
      param_2 = (undefined4 *)0x6;
      pcVar3 = "host";
    }
    FUN_001a9238(*param_1,"Could not resolve %s: %s",pcVar3,param_1[0xb4],param_4);
  }
  FUN_0019ceb0(param_1 + 0xb4,param_1 + 0xb8);
  if (param_1[0xb6] == 0) {
    FUN_00197ec8(param_1,1);
  }
  return param_2;
}
