// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001eba0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00062430
// 地址：0x62430
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_00062430(int param_1,int param_2,int param_3)

{
  int iVar1;

  if ((*(int *)(*(int *)(param_1 + 0xcc) + 0x1a0) != 0) && (param_2 != 0)) {
    if (*(int *)(param_2 + 0x2e0) != 0) {
      return true;
    }
    if ((((param_3 == 0) || (iVar1 = FUN_0001eba0(param_3,0x506f9a10), iVar1 != 0)) &&
        (*(int *)(param_2 + 0x90) << 0x1f < 0)) && (*(int *)(param_2 + 0x84) << 0x1b < 0)) {
      return *(int *)(param_2 + 0x98) == 2;
    }
  }
  return false;
}
