// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_000b2edc、FUN_000b2fac、FUN_000b307c，根据条件分支处理。
// 名称：FUN_00032dcc
// 地址：0x32dcc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00032dcc(int param_1,undefined4 param_2,undefined4 param_3,char *param_4,undefined4 param_5,
            undefined4 param_6)

{
  size_t sVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (param_1 == 0x20) {
    sVar1 = strlen(param_4);
    uVar2 = FUN_000b2edc(param_2,param_3,0,param_4,sVar1,param_5,param_6);
  }
  else if (param_1 == 0x30) {
    sVar1 = strlen(param_4);
    uVar2 = FUN_000b2fac(param_2,param_3,0,param_4,sVar1,param_5,param_6);
  }
  else if (param_1 == 0x40) {
    pcVar3 = param_4;
    sVar1 = strlen(param_4);
    uVar2 = FUN_000b307c(param_2,param_3,0,param_4,sVar1,param_5,param_6,pcVar3);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
