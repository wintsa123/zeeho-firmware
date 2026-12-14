// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000208a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00074348
// 地址：0x74348
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00074348(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_3 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_3 + 4);
    uVar1 = *(undefined4 *)(param_3 + 8);
  }
  FUN_000208a8(param_1,param_2,uVar1,uVar2);
  return;
}
