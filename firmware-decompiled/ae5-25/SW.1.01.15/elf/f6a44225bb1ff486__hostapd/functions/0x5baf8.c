// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076348、FUN_00033dac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005baf8
// 地址：0x5baf8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0005baf8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x48);
  iVar1 = *(int *)(param_1 + 0xe4);
  if ((iVar2 == 0) && (iVar2 = *(int *)(param_1 + 0xec), iVar2 != 0)) {
    iVar1 = iVar2;
  }
  iVar1 = FUN_00076348(iVar1,1,param_3,iVar2,param_4);
  if (iVar1 != 0) {
    FUN_00033dac(*(undefined4 *)(param_1 + 0xa80));
    *(int *)(param_1 + 0xa80) = iVar1;
  }
  return;
}
