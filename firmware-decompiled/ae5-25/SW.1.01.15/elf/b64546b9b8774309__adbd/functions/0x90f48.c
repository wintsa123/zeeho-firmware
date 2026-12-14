// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00064338、FUN_00020326、FUN_000645ec、FUN_0002c2a0、FUN_00090c76，使用字符串 "ec_ameth.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00090f48
// 地址：0x90f48
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00090f48(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  undefined4 *local_10;
  int local_c;

  local_c = 0;
  if (param_1 == 0x10) {
    local_20 = param_2[2];
    local_1c = *param_2;
    local_18 = param_2;
    local_c = FUN_00064338(0,&local_20,local_1c);
    if (local_c != 0) {
      return local_c;
    }
    FUN_00020326(0x10,0xdc,0x8e,"ec_ameth.c",0x97);
  }
  else if (param_1 == 6) {
    local_10 = param_2;
    local_c = FUN_000645ec();
    if (local_c == 0) {
      FUN_00020326(0x10,0xdc,0x41,"ec_ameth.c",0xa5);
    }
    else {
      uVar1 = FUN_0002c2a0(local_10);
      local_14 = FUN_00090c76(uVar1);
      if (local_14 != 0) {
        FUN_0008e12e(local_14,1);
        iVar2 = FUN_00064cc8(local_c,local_14);
        if (iVar2 != 0) {
          FUN_0008dc06(local_14);
          return local_c;
        }
      }
    }
  }
  else {
    FUN_00020326(0x10,0xdc,0x8e,"ec_ameth.c",0xb2);
  }
  if (local_c != 0) {
    FUN_0006469e(local_c);
  }
  return 0;
}
