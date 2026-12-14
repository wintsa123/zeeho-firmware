// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000567b4、FUN_0005398c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000539b0
// 地址：0x539b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000539b0(int *param_1)

{
  int iVar1;

  iVar1 = FUN_000567b4(*(undefined4 *)(*param_1 + 0x60));
  if (iVar1 == 0) {
    FUN_0005398c(param_1);
  }
  return iVar1;
}
