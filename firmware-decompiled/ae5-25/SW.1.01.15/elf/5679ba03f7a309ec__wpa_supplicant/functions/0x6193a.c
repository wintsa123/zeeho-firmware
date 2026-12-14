// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006193a
// 地址：0x6193a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0006193a(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    return true;
  }
  return *(uint *)(*(int *)(param_1 + 4) + 0xc) <= *(uint *)(param_1 + 0xc);
}
