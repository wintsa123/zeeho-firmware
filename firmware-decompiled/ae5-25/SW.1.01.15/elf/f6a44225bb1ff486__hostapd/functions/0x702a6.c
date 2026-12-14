// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000701d2、FUN_0007020c、FUN_0007025a，根据条件分支处理，返回处理结果。
// 名称：FUN_000702a6
// 地址：0x702a6
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_000702a6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [20];

  iVar1 = FUN_000701d2(param_2,param_1,param_3,param_4,auStack_28);
  if ((iVar1 == 0) && (iVar1 = FUN_0007020c(param_5,param_6,auStack_20), iVar1 == 0)) {
    iVar1 = FUN_0007025a(auStack_28,auStack_20,param_7);
    iVar1 = -(uint)(iVar1 != 0);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
