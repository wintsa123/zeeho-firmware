// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000798bc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009eb9a
// 地址：0x9eb9a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009eb9a(int param_1,undefined4 *param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x59c) != 0) {
    iVar1 = FUN_000798bc(*(undefined4 *)(*(int *)(param_1 + 0x59c) + 4),*param_2,param_2[1],
                         param_2[2],param_2[3],param_2[4]);
    if (iVar1 == 0) {
      param_2[5] = param_2[5] + 1;
    }
  }
  return;
}
