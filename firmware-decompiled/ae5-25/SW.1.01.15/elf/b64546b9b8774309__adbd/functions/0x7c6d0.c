// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00040112、FUN_00040136、FUN_0007ca02、FUN_0004451e、FUN_0002963a，使用字符串 "x509_vfy.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007c6d0
// 地址：0x7c6d0
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0007c6d0(int param_1,int *param_2,int *param_3,undefined4 *param_4,int *param_5,
                 undefined4 *param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;

  local_10 = *param_5;
  local_14 = 0;
  local_20 = *(undefined4 *)(param_1 + 0x68);
  local_18 = 0;
  local_30 = 0;
  local_1c = 0;
  local_c = 0;
  while (iVar1 = FUN_00040112(param_7), local_c < iVar1) {
    local_24 = FUN_00040136(param_7,local_c);
    local_2c = *param_6;
    local_28 = FUN_0007ca02(param_1,&local_30,&local_2c,local_24,local_20);
    if (local_10 < local_28) {
      local_18 = local_24;
      local_1c = local_30;
      local_14 = local_2c;
      local_10 = local_28;
    }
    local_c = local_c + 1;
  }
  if (local_18 != 0) {
    if (*param_2 != 0) {
      FUN_0004451e(*param_2);
    }
    *param_2 = local_18;
    *param_4 = local_1c;
    *param_5 = local_10;
    *param_6 = local_14;
    FUN_0002963a(local_18 + 0xc,1,6,"x509_vfy.c",0x359);
    if (*param_3 != 0) {
      FUN_0004451e(*param_3);
      *param_3 = 0;
    }
    FUN_0007c94c(param_1,param_3,param_5,local_18,param_7);
  }
  return 0x1bf < local_10;
}
