// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d651e、FUN_000c863e，根据条件分支处理，返回处理结果。
// 名称：FUN_000d6720
// 地址：0xd6720
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d6720(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000d651e(param_1,0,0,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_000c863e();
    uVar2 = 0;
  }
  return uVar2;
}
