// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00037774
// 地址：0x37774
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_00037774(int param_1,int param_2)

{
  bool bVar1;

  bVar1 = false;
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 8) != param_2)) {
      bVar1 = false;
      if (*(int *)(param_1 + 0x1c) != 0) {
        return *(int *)(*(int *)(param_1 + 0x1c) + 8) == param_2;
      }
    }
    else {
      bVar1 = true;
    }
  }
  return bVar1;
}
