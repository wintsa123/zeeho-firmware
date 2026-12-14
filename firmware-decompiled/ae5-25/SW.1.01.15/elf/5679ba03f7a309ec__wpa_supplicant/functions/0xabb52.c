// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b062c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000abb52
// 地址：0xabb52
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000abb52(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_000b062c();
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_000b062c(param_1 + 8,param_2 + 7,param_3 + 8);
    iVar1 = iVar1 >> 0x1f;
  }
  return iVar1;
}
