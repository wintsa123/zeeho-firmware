// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000250fc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007f132
// 地址：0x7f132
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0007f132(int param_1)

{
  int iVar1;

  iVar1 = FUN_000250fc(param_1 + 0xf8,0xc);
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x104) = 0;
  }
  return -1 < iVar1;
}
