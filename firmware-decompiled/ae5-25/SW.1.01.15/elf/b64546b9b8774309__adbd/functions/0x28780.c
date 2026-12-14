// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00028bce、FUN_00020326、FUN_0002881e、FUN_0002b000、FUN_0002a054，使用字符串 "p12_key.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00028780
// 地址：0x28780
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00028780(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9)

{
  int iVar1;
  undefined4 local_14;
  int local_10;
  int local_c;

  if (param_1 == 0) {
    local_10 = 0;
    local_14 = 0;
  }
  else {
    iVar1 = FUN_00028bce(param_1,param_2,&local_10,&local_14);
    if (iVar1 == 0) {
      FUN_00020326(0x23,0x6e,0x41,"p12_key.c",0x59);
      return 0;
    }
  }
  local_c = FUN_0002881e(local_10,local_14,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if (local_c < 1) {
    local_c = 0;
  }
  else if (local_10 != 0) {
    FUN_0002b000(local_10,local_14);
    FUN_0002a054(local_10);
  }
  return local_c;
}
