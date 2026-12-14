// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ca94，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002cbcc
// 地址：0x2cbcc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002cbcc(int param_1)

{
  undefined4 uVar1;
  int extraout_r2;
  undefined8 uVar2;

  uVar1 = 0;
  if ((*(int *)(param_1 + 0x20) != 0) &&
     (((uVar2 = FUN_0002ca94(*(undefined4 *)(param_1 + 0x28)), (int)uVar2 == 0 ||
       (*(int *)(extraout_r2 + 0x38) != 0)) || (uVar1 = 0, *(int *)(extraout_r2 + 0x5c) != 0)))) {
    if ((int)((ulonglong)uVar2 >> 0x20) - 3U < 4) {
      uVar1 = 0;
      if (*(int *)(extraout_r2 + 0x38) != 0) {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
