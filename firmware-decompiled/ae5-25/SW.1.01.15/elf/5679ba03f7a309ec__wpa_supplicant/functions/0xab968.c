// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ab7d4、FUN_000ab8dc，根据条件分支处理。
// 名称：FUN_000ab968
// 地址：0xab968
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000ab968(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [20];

  iVar1 = FUN_000ab7d4(param_1,param_2,auStack_20);
  if (iVar1 == 0) {
    uVar2 = FUN_000ab8dc(auStack_20,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
