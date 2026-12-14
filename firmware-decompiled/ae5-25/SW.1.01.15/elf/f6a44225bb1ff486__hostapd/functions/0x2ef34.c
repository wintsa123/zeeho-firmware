// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002eda0、FUN_0002eebe，根据条件分支处理。
// 名称：FUN_0002ef34
// 地址：0x2ef34
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_0002ef34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_0002eda0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                       param_11);
  iVar2 = FUN_0002eebe(param_1,uVar1);
  if (iVar2 < 0) {
    uVar1 = 0;
  }
  return uVar1;
}
