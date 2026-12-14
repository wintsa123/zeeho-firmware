// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006fad4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005a0e8
// 地址：0x5a0e8
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0005a0e8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((*(int *)(param_2 + 0x40) != 0) && (*(int *)(param_2 + 0x3c) != 0)) {
    (**(code **)(*(int *)(param_2 + 0x3c) + 0x14))();
    *(undefined4 *)(param_2 + 0x3c) = 0;
    *(undefined4 *)(param_2 + 0x40) = 0;
  }
  iVar1 = FUN_0006fad4(param_3,param_4);
  *(int *)(param_2 + 0x3c) = iVar1;
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    *(undefined4 *)(param_1 + 0xe0) = 1;
    iVar1 = (**(code **)(iVar1 + 0xc))(param_1);
    *(int *)(param_2 + 0x40) = iVar1;
    *(undefined4 *)(param_1 + 0xe0) = 0;
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}
