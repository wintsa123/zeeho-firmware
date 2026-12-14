// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000257a0、FUN_00083e30、FUN_000eb9d8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00043bac
// 地址：0x43bac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00043bac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x3e0) != 0)) {
    FUN_000257a0(0x43d61,param_1,0,*(int *)(param_1 + 0x3e0),param_4);
    FUN_00083e30(*(undefined4 *)(param_1 + 0x3e0));
    *(undefined4 *)(param_1 + 0x3e0) = 0;
    *(undefined4 *)(param_1 + 0x3d8) = 0;
    *(undefined2 *)(param_1 + 0x3dc) = 0;
    FUN_000eb9d8(*(undefined4 *)(param_1 + 0x3cc));
    *(undefined4 *)(param_1 + 0x3cc) = 0;
    if (*(int *)(param_1 + 0x3d0) != 0) {
      FUN_000eb9d8();
      *(undefined4 *)(param_1 + 0x3d0) = 0;
    }
  }
  return;
}
